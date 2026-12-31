#include "ui/themes/themes.h"

#include "ui/themes/builtin.h"
#include "ui/themes/popular.h"

namespace ui {

const std::vector<ThemeEntry>& all_themes() {
  // 顺序就是菜单顺序：第一个是默认主题（Spyder 亮色），其余是备选。
  static const std::vector<ThemeEntry> table{
      {"Spyder", &spyder, "内置"},
      {"Quanta Light", &quanta_light, "内置"},
      {"Quanta Dark", &quanta_dark, "内置"},
      {"Monokai", &monokai, "Monokai"},
      {"Monokai Pro", &monokai_pro, "Monokai"},
      {"Monokai Pro Classic", &monokai_pro_classic, "Monokai"},
      {"Monokai Pro Light", &monokai_pro_light, "Monokai"},
      {"One Dark Pro", &one_dark_pro, "One Dark Pro"},
      {"One Dark Pro Darker", &one_dark_pro_darker, "One Dark Pro"},
      {"One Dark Pro Flat", &one_dark_pro_flat, "One Dark Pro"},
      {"One Dark Pro Mix", &one_dark_pro_mix, "One Dark Pro"},
      {"One Light Pro", &one_light_pro, "One Dark Pro"},
      {"Dracula", &dracula, "Dracula"},
      {"Alucard", &alucard, "Dracula"},
      {"Catppuccin Latte", &catppuccin_latte, "Catppuccin"},
      {"Catppuccin Frappé", &catppuccin_frappe, "Catppuccin"},
      {"Catppuccin Macchiato", &catppuccin_macchiato, "Catppuccin"},
      {"Catppuccin Mocha", &catppuccin_mocha, "Catppuccin"},
      {"Gruvbox Dark", &gruvbox_dark, "Gruvbox"},
      {"Gruvbox Dark Hard", &gruvbox_dark_hard, "Gruvbox"},
      {"Gruvbox Light", &gruvbox_light, "Gruvbox"},
      {"Gruvbox Light Hard", &gruvbox_light_hard, "Gruvbox"},
      {"Nord", &nord, "Nord"},
      {"GitHub Light", &github_light, "GitHub"},
      {"GitHub Light High Contrast", &github_light_high_contrast, "GitHub"},
      {"GitHub Light Colorblind", &github_light_colorblind, "GitHub"},
      {"GitHub Dark", &github_dark, "GitHub"},
      {"GitHub Dark Dimmed", &github_dark_dimmed, "GitHub"},
      {"GitHub Dark High Contrast", &github_dark_high_contrast, "GitHub"},
      {"GitHub Dark Colorblind", &github_dark_colorblind, "GitHub"},
      {"Solarized Light", &solarized_light, "Solarized"},
      {"Solarized Dark", &solarized_dark, "Solarized"},
  };
  return table;
}

const Theme* find_theme(std::string_view name) {
  for (const ThemeEntry& e : all_themes())
    if (name == e.name) return &e.make();
  return nullptr;
}

const char* default_theme_name() { return all_themes().front().name; }

const Theme& resolve_theme(std::string_view name) {
  if (const Theme* t = find_theme(name)) return *t;
  return all_themes().front().make();
}

}  // namespace ui
