#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "core/search.h"
#include "ui/keys.h"
#include "ui/painter.h"
#include "ui/retained.h"
#include "ui/scroll_model.h"
#include "ui/theme.h"

namespace ui {

class Clipboard;

/// 侧栏内嵌的项目搜索视图：输入框 + 结果列表，点结果直接跳转。
class SearchView {
 public:
  using Hit = core::SearchHit;

  void set_metrics(double advance, double advance_wide, double line_height, double ascent);
  void resize(Rect area) { area_ = area; }
  bool visible() const { return visible_; }
  void set_visible(bool v) {
    if (visible_ != v) ++ui_rev_;
    visible_ = v;
    if (!v) set_focus(false);
  }
  bool focus() const { return focus_; }
  void set_focus(bool v) {
    if (focus_ != v) ++ui_rev_;
    focus_ = v;
    if (!v) dragging_ = false;
  }
  uint64_t revision() const { return rev_mix(ui_rev_, scroll_.rev); }
  bool animating() const { return scroll_.animating(); }
  void set_anim_dt_ms(double dt_ms) { scroll_.set_dt_ms(dt_ms); }
  void set_smooth_scroll(bool on) {
    scroll_.smooth_enabled = on;
    if (!on) scroll_.reset(scroll_.pos);
  }
  void set_clipboard(Clipboard* clipboard) { clipboard_ = clipboard; }

  void text(std::string_view s);
  bool key(const KeyEvent& ev);
  void backspace();
  const std::string& query() const { return query_.text; }
  /// 「包含的文件 / 排除的文件」过滤框：逗号或空格分隔的 VS Code 风格 glob。
  std::vector<std::string> include_globs() const;
  std::vector<std::string> exclude_globs() const;
  const std::string& include_text() const { return files_in_.text; }
  const std::string& exclude_text() const { return files_out_.text; }
  bool caret_view_rect(double& x, double& y, double& h) const;

  void set_results(std::vector<Hit> hits, std::string note, bool truncated = false,
                   std::string error = {});
  void set_searching(std::string note);
  void clear_results();
  const std::string& replacement() const { return replace_.text; }
  bool replace_field_focused() const { return focus_ && field_ == Field::Replace; }
  Rect replace_one_button_rect() const;
  Rect replace_all_button_rect() const;
  /// 搜索进行中出现的「停止」按钮（可在任意耗时搜索时中断）。
  Rect stop_button_rect() const;
  void set_search_cancelled(std::string note);
  /// 选中第 index 条结果（越界时夹到首尾，空列表清空选中）并滚到可见位置。
  void select_hit(int index);

  size_t hit_count() const { return hits_.size(); }
  const Hit& hit(size_t i) const { return hits_[i]; }
  const std::vector<Hit>& hits() const { return hits_; }
  int selected_hit() const { return selected_; }
  bool truncated() const { return truncated_; }
  bool searching() const { return searching_; }
  bool stopped() const { return stopped_; }
  const std::string& error() const { return error_; }
  /// 当前结果对应的查询串（set_searching/clear_results 后为空）。
  const std::string& result_query() const { return result_query_; }
  const core::SearchOptions& options() const { return options_; }
  /// 侧栏搜索与「在文件中替换」共用同一份替换选项；菜单命令直接切这个开关。
  void toggle_preserve_case();
  bool take_options_changed() {
    const bool changed = options_changed_;
    options_changed_ = false;
    return changed;
  }

  void draw(Painter& p, const Theme& t);
  bool hit_input(double x, double y) const {
    Field f{};
    return visible_ && field_at(x, y, f);
  }
  /// 点击命中行：返回命中下标（单击只选中，双击由调用方打开）；文件分组头折叠返回 -6；
  /// 输入框 -2；选项变化 -3；替换按钮 -4/-5；搜索中停止按钮 -7；没命中 -1。
  int mouse_down(double x, double y, bool shift = false, bool double_click = false);
  void mouse_move(double x, double y);
  void mouse_up();
  void scroll(double rows);

  static constexpr double kWidth = 240;
  static constexpr double kHeaderH = 34;
  static constexpr double kInputH = 28;

 private:
  /// 一个可编辑的单行输入框：搜索关键字、包含、排除各一份，编辑逻辑共用。
  struct TextEdit {
    std::string text;
    size_t cursor = 0;
    size_t anchor = 0;
    double scroll = 0;
  };
  /// 焦点在哪个输入框上；键盘、IME 光标定位、点击都按它分发。
  enum class Field { Query, Replace, Include, Exclude };

  double header_h() const { return lh_ <= 21 ? kHeaderH : std::round(lh_ + 16.0); }
  double input_h() const { return lh_ <= 21 ? kInputH : std::round(lh_ + 10.0); }
  double filter_h() const { return lh_ <= 21 ? 24.0 : std::round(lh_ + 8.0); }
  Rect input_rect() const;
  Rect field_rect(Field field) const;
  TextEdit& edit(Field field);
  const TextEdit& edit(Field field) const;
  bool field_at(double x, double y, Field& out) const;
  Rect option_rect(int index) const;
  double row_h() const { return lh_ * 2 + 2; }
  double header_row_h() const { return std::round(lh_ + 10.0); }
  int visible_results() const;
  void ensure_selected_visible();
  struct Group {
    std::string path;
    std::string rel;
    std::vector<int> hit_indices;
  };
  struct DisplayRow {
    int group = -1;
    int hit = -1;  // -1 表示文件分组头
  };
  void rebuild_rows();
  double body_top() const { return option_rect(0).bottom() + 16 + lh_; }
  double body_height() const { return std::max(0.0, area_.bottom() - body_top()); }
  double max_scroll_px() const { return std::max(0.0, content_h_ - body_height()); }
  double row_height(const DisplayRow& r) const { return r.hit < 0 ? header_row_h() : row_h(); }
  int row_at(double content_y) const;
  bool group_collapsed(const std::string& path) const {
    return collapsed_paths_.find(path) != collapsed_paths_.end();
  }
  double measure(std::string_view text) const;
  size_t offset_at(Field field, double x) const;
  static bool has_selection(const TextEdit& e) { return e.cursor != e.anchor; }
  static void selection_range(const TextEdit& e, size_t& begin, size_t& end);
  void replace_selection(TextEdit& e, std::string_view text);
  static void move_cursor(TextEdit& e, size_t pos, bool selecting);
  bool edit_key(TextEdit& e, const KeyEvent& ev);
  void draw_field(Painter& p, const Theme& t, Field field, const char* placeholder, bool mono);

  std::vector<Hit> hits_;
  std::string note_;
  std::string result_query_;
  std::string error_;
  Rect area_;
  TextEdit query_;
  TextEdit replace_;
  TextEdit files_in_;
  TextEdit files_out_;
  Field field_ = Field::Query;
  bool dragging_ = false;
  Clipboard* clipboard_ = nullptr;
  bool visible_ = false;
  bool focus_ = false;
  bool searching_ = false;
  bool stopped_ = false;
  bool truncated_ = false;
  bool hot_stop_ = false;
  core::SearchOptions options_;
  bool options_changed_ = false;
  ScrollModel scroll_;
  std::vector<Group> groups_;
  std::vector<DisplayRow> rows_;
  std::vector<double> row_tops_;  // rows_.size() + 1，内容坐标系像素偏移
  std::unordered_set<std::string> collapsed_paths_;
  double content_h_ = 0.0;
  bool rows_dirty_ = true;
  int selected_ = -1;
  int hot_ = -1;  // 当前悬停的显示行下标
  int hot_option_ = -1;
  bool hot_replace_one_ = false;
  bool hot_replace_all_ = false;
  uint64_t ui_rev_ = 0;
  double adv_ = 9;
  double adv_wide_ = 18;
  double lh_ = 20;
  double asc_ = 15;
};

}  // namespace ui
