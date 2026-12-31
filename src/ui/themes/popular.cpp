#include "ui/themes/popular.h"

namespace ui {

// Monokai Pro 系列：Wimer Hazenberg 的现代化经典配色，底色/语法色取自官方 Monokai Pro 扩展包。

const Theme& monokai_pro() {
  static const Theme t{
      .name = "Monokai Pro",
      .window = Color::hex(0x2D2A2E),
      .sidebar = Color::hex(0x221F22),
      .panel = Color::hex(0x403E41),
      .elevated = Color::hex(0x403E41),
      .border = Color::hex(0x19181A),
      .hairline = Color::hex(0x403E41),
      .text_primary = Color::hex(0xFCFCFA),
      .text_secondary = Color::hex(0xC1C0C0),
      .text_tertiary = Color::hex(0x939293),
      .accent = Color::hex(0xFF6188),
      .selection = Color::hex(0xC1C0C0, 0.20),
      .hover = Color::hex(0xFCFCFA, 0.06),
      .syntax_plain = Color::hex(0xFCFCFA),
      .syntax_keyword = Color::hex(0xFF6188),
      .syntax_type = Color::hex(0x78DCE8),
      .syntax_string = Color::hex(0xFFD866),
      .syntax_comment = Color::hex(0x727072),
      .syntax_number = Color::hex(0xAB9DF2),
      .syntax_preproc = Color::hex(0xAB9DF2),
      .syntax_function = Color::hex(0xA9DC76),
      .syntax_error = Color::hex(0xFF6188),
      .syntax_bracket1 = Color::hex(0xFF6188),
      .syntax_bracket2 = Color::hex(0xFC9867),
      .syntax_bracket3 = Color::hex(0xFFD866),
  };
  return t;
}

/// Monokai Pro 的 Classic 滤镜：保留原版 Monokai 的 #272822 底色与六色语法。
const Theme& monokai_pro_classic() {
  static const Theme t{
      .name = "Monokai Pro Classic",
      .window = Color::hex(0x272822),
      .sidebar = Color::hex(0x1D1E19),
      .panel = Color::hex(0x3B3C35),
      .elevated = Color::hex(0x3B3C35),
      .border = Color::hex(0x161613),
      .hairline = Color::hex(0x3B3C35),
      .text_primary = Color::hex(0xFDFFF1),
      .text_secondary = Color::hex(0xC0C1B5),
      .text_tertiary = Color::hex(0x919288),
      .accent = Color::hex(0xF92672),
      .selection = Color::hex(0xC0C1B5, 0.20),
      .hover = Color::hex(0xFDFFF1, 0.06),
      .syntax_plain = Color::hex(0xFDFFF1),
      .syntax_keyword = Color::hex(0xF92672),
      .syntax_type = Color::hex(0x66D9EF),
      .syntax_string = Color::hex(0xE6DB74),
      .syntax_comment = Color::hex(0x6E7066),
      .syntax_number = Color::hex(0xAE81FF),
      .syntax_preproc = Color::hex(0xAE81FF),
      .syntax_function = Color::hex(0xA6E22E),
      .syntax_error = Color::hex(0xF92672),
      .syntax_bracket1 = Color::hex(0xF92672),
      .syntax_bracket2 = Color::hex(0xFD971F),
      .syntax_bracket3 = Color::hex(0xE6DB74),
  };
  return t;
}

/// Monokai Pro Light：官方浅色版本，暖白底与降低饱和度的六色语法。
const Theme& monokai_pro_light() {
  static const Theme t{
      .name = "Monokai Pro Light",
      .window = Color::hex(0xFAF4F2),
      .sidebar = Color::hex(0xEDE7E5),
      .panel = Color::hex(0xFEFAF9),
      .elevated = Color::hex(0xFEFAF9),
      .border = Color::hex(0xD3CDCC),
      .hairline = Color::hex(0xE0DAD9),
      .text_primary = Color::hex(0x29242A),
      .text_secondary = Color::hex(0x706B6E),
      .text_tertiary = Color::hex(0x918C8E),
      .accent = Color::hex(0xE14775),
      .selection = Color::hex(0x706B6E, 0.20),
      .hover = Color::hex(0x29242A, 0.06),
      .syntax_plain = Color::hex(0x29242A),
      .syntax_keyword = Color::hex(0xE14775),
      .syntax_type = Color::hex(0x1C8CA8),
      .syntax_string = Color::hex(0xCC7A0A),
      .syntax_comment = Color::hex(0xA59FA0),
      .syntax_number = Color::hex(0x7058BE),
      .syntax_preproc = Color::hex(0x7058BE),
      .syntax_function = Color::hex(0x269D69),
      .syntax_error = Color::hex(0xE14775),
      .syntax_bracket1 = Color::hex(0xE14775),
      .syntax_bracket2 = Color::hex(0xE16032),
      .syntax_bracket3 = Color::hex(0xCC7A0A),
  };
  return t;
}

// One Dark Pro 系列：Binaryify/OneDark-Pro 的 Atom One Dark 移植，语法色与 UI 底色取自仓库主题 JSON。

const Theme& one_dark_pro() {
  static const Theme t{
      .name = "One Dark Pro",
      .window = Color::hex(0x282C34),
      .sidebar = Color::hex(0x21252B),
      .panel = Color::hex(0x21252B),
      .elevated = Color::hex(0x21252B),
      .border = Color::hex(0x181A1F),
      .hairline = Color::hex(0x3E4452),
      .text_primary = Color::hex(0xABB2BF),
      .text_secondary = Color::hex(0x9DA5B4),
      .text_tertiary = Color::hex(0x636B78),
      .accent = Color::hex(0x61AFEF),
      .selection = Color::hex(0x677696, 0.40),
      .hover = Color::hex(0x2C313A, 0.90),
      .syntax_plain = Color::hex(0xABB2BF),
      .syntax_keyword = Color::hex(0xC678DD),
      .syntax_type = Color::hex(0xE5C07B),
      .syntax_string = Color::hex(0x98C379),
      .syntax_comment = Color::hex(0x7F848E),
      .syntax_number = Color::hex(0xD19A66),
      .syntax_preproc = Color::hex(0xC678DD),
      .syntax_function = Color::hex(0x61AFEF),
      .syntax_error = Color::hex(0xE06C75),
      .syntax_bracket1 = Color::hex(0xD19A66),
      .syntax_bracket2 = Color::hex(0xC678DD),
      .syntax_bracket3 = Color::hex(0x56B6C2),
  };
  return t;
}

/// One Dark Pro 官方 Darker 变体：更深的底色 #23272E。
const Theme& one_dark_pro_darker() {
  static const Theme t{
      .name = "One Dark Pro Darker",
      .window = Color::hex(0x23272E),
      .sidebar = Color::hex(0x1E2227),
      .panel = Color::hex(0x1E2227),
      .elevated = Color::hex(0x1E2227),
      .border = Color::hex(0x181A1F),
      .hairline = Color::hex(0x3E4452),
      .text_primary = Color::hex(0xABB2BF),
      .text_secondary = Color::hex(0x9DA5B4),
      .text_tertiary = Color::hex(0x636B78),
      .accent = Color::hex(0x61AFEF),
      .selection = Color::hex(0x677696, 0.40),
      .hover = Color::hex(0x2C313A, 0.90),
      .syntax_plain = Color::hex(0xABB2BF),
      .syntax_keyword = Color::hex(0xC678DD),
      .syntax_type = Color::hex(0xE5C07B),
      .syntax_string = Color::hex(0x98C379),
      .syntax_comment = Color::hex(0x7F848E),
      .syntax_number = Color::hex(0xD19A66),
      .syntax_preproc = Color::hex(0xC678DD),
      .syntax_function = Color::hex(0x61AFEF),
      .syntax_error = Color::hex(0xE06C75),
      .syntax_bracket1 = Color::hex(0xD19A66),
      .syntax_bracket2 = Color::hex(0xC678DD),
      .syntax_bracket3 = Color::hex(0x56B6C2),
  };
  return t;
}

/// One Dark Pro 官方 Flat 变体：侧栏/面板与编辑器同底，去掉分割色。
const Theme& one_dark_pro_flat() {
  static const Theme t{
      .name = "One Dark Pro Flat",
      .window = Color::hex(0x282C34),
      .sidebar = Color::hex(0x282C34),
      .panel = Color::hex(0x282C34),
      .elevated = Color::hex(0x21252B),
      .border = Color::hex(0x23252C),
      .hairline = Color::hex(0x3E4452),
      .text_primary = Color::hex(0xABB2BF),
      .text_secondary = Color::hex(0x969AA4),
      .text_tertiary = Color::hex(0x636B78),
      .accent = Color::hex(0x61AFEF),
      .selection = Color::hex(0x677696, 0.40),
      .hover = Color::hex(0x2C313A, 0.90),
      .syntax_plain = Color::hex(0xABB2BF),
      .syntax_keyword = Color::hex(0xC678DD),
      .syntax_type = Color::hex(0xE5C07B),
      .syntax_string = Color::hex(0x98C379),
      .syntax_comment = Color::hex(0x7F848E),
      .syntax_number = Color::hex(0xD19A66),
      .syntax_preproc = Color::hex(0xC678DD),
      .syntax_function = Color::hex(0x61AFEF),
      .syntax_error = Color::hex(0xE06C75),
      .syntax_bracket1 = Color::hex(0xD19A66),
      .syntax_bracket2 = Color::hex(0xC678DD),
      .syntax_bracket3 = Color::hex(0x56B6C2),
  };
  return t;
}

/// One Dark Pro 官方 Mix 变体：默认底色的编辑器 + 更深的侧栏/活动栏。
const Theme& one_dark_pro_mix() {
  static const Theme t{
      .name = "One Dark Pro Mix",
      .window = Color::hex(0x282C34),
      .sidebar = Color::hex(0x21252B),
      .panel = Color::hex(0x21252B),
      .elevated = Color::hex(0x21252B),
      .border = Color::hex(0x181A1F),
      .hairline = Color::hex(0x3E4452),
      .text_primary = Color::hex(0xABB2BF),
      .text_secondary = Color::hex(0xA6AEBC),
      .text_tertiary = Color::hex(0x6B717D),
      .accent = Color::hex(0x61AFEF),
      .selection = Color::hex(0x677696, 0.40),
      .hover = Color::hex(0x2C313A, 0.90),
      .syntax_plain = Color::hex(0xABB2BF),
      .syntax_keyword = Color::hex(0xC678DD),
      .syntax_type = Color::hex(0xE5C07B),
      .syntax_string = Color::hex(0x98C379),
      .syntax_comment = Color::hex(0x7F848E),
      .syntax_number = Color::hex(0xD19A66),
      .syntax_preproc = Color::hex(0xC678DD),
      .syntax_function = Color::hex(0x61AFEF),
      .syntax_error = Color::hex(0xE06C75),
      .syntax_bracket1 = Color::hex(0xD19A66),
      .syntax_bracket2 = Color::hex(0xC678DD),
      .syntax_bracket3 = Color::hex(0x56B6C2),
  };
  return t;
}

/// One Light Pro（andrewm098）：米色纸张底，取色自其 VS Code 扩展主题 JSON。
const Theme& one_light_pro() {
  static const Theme t{
      .name = "One Light Pro",
      .window = Color::hex(0xE4E0CC),
      .sidebar = Color::hex(0xDED9C4),
      .panel = Color::hex(0xDED9C4),
      .elevated = Color::hex(0xDED9C4),
      .border = Color::hex(0x131418),
      .hairline = Color::hex(0xDAD4BD),
      .text_primary = Color::hex(0x111113),
      .text_secondary = Color::hex(0x656971),
      .text_tertiary = Color::hex(0x888E98),
      .accent = Color::hex(0x383838),
      .selection = Color::hex(0xFFFFFF, 0.45),
      .hover = Color::hex(0xE5E1CD, 0.90),
      .syntax_plain = Color::hex(0x111113),
      .syntax_keyword = Color::hex(0x9E60B0),
      .syntax_type = Color::hex(0x030D14),
      .syntax_string = Color::hex(0x799C60),
      .syntax_comment = Color::hex(0x656971),
      .syntax_number = Color::hex(0xA77B51),
      .syntax_preproc = Color::hex(0x9E60B0),
      .syntax_function = Color::hex(0x4D8CBF),
      .syntax_error = Color::hex(0xC33838),
      .syntax_bracket1 = Color::hex(0x44919B),
      .syntax_bracket2 = Color::hex(0x9E60B0),
      .syntax_bracket3 = Color::hex(0xA77B51),
  };
  return t;
}

// Dracula / Alucard：Zeno Rocha 与 Dracula 社区，取自官方 Color Palette 与语法规范。

const Theme& dracula() {
  static const Theme t{
      .name = "Dracula",
      .window = Color::hex(0x282A36),
      .sidebar = Color::hex(0x21222C),
      .panel = Color::hex(0x343746),
      .elevated = Color::hex(0x343746),
      .border = Color::hex(0x191A21),
      .hairline = Color::hex(0x44475A),
      .text_primary = Color::hex(0xF8F8F2),
      .text_secondary = Color::hex(0xC5C8D6),
      .text_tertiary = Color::hex(0x6272A4),
      .accent = Color::hex(0xBD93F9),
      .selection = Color::hex(0x44475A, 0.90),
      .hover = Color::hex(0xFFFFFF, 0.06),
      .syntax_plain = Color::hex(0xF8F8F2),
      .syntax_keyword = Color::hex(0xFF79C6),
      .syntax_type = Color::hex(0x8BE9FD),
      .syntax_string = Color::hex(0xF1FA8C),
      .syntax_comment = Color::hex(0x6272A4),
      .syntax_number = Color::hex(0xFFB86C),
      .syntax_preproc = Color::hex(0xFF79C6),
      .syntax_function = Color::hex(0x50FA7B),
      .syntax_error = Color::hex(0xFF5555),
      .syntax_bracket1 = Color::hex(0xFF79C6),
      .syntax_bracket2 = Color::hex(0x8BE9FD),
      .syntax_bracket3 = Color::hex(0xBD93F9),
  };
  return t;
}

/// Alucard：Dracula 官方浅色版本（暖米色底，同一套色相压暗后用于亮背景）。
const Theme& alucard() {
  static const Theme t{
      .name = "Alucard",
      .window = Color::hex(0xFFFBEB),
      .sidebar = Color::hex(0xECE9DF),
      .panel = Color::hex(0xEFEDDC),
      .elevated = Color::hex(0xEFEDDC),
      .border = Color::hex(0xBCBAB3),
      .hairline = Color::hex(0xDEDCCF),
      .text_primary = Color::hex(0x1F1F1F),
      .text_secondary = Color::hex(0x6C664B),
      .text_tertiary = Color::hex(0x9C967E),
      .accent = Color::hex(0x644AC9),
      .selection = Color::hex(0xCFCFDE, 0.90),
      .hover = Color::hex(0x000000, 0.05),
      .syntax_plain = Color::hex(0x1F1F1F),
      .syntax_keyword = Color::hex(0xA3144D),
      .syntax_type = Color::hex(0x036A96),
      .syntax_string = Color::hex(0x846E15),
      .syntax_comment = Color::hex(0x6C664B),
      .syntax_number = Color::hex(0xA34D14),
      .syntax_preproc = Color::hex(0xA3144D),
      .syntax_function = Color::hex(0x14710A),
      .syntax_error = Color::hex(0xCB3A2A),
      .syntax_bracket1 = Color::hex(0xA3144D),
      .syntax_bracket2 = Color::hex(0x036A96),
      .syntax_bracket3 = Color::hex(0x644AC9),
  };
  return t;
}

// Catppuccin 系列：官方 palette.json（v1.8.0）四个 flavor，语法色按官方 VS Code 主题映射。

const Theme& catppuccin_latte() {
  static const Theme t{
      .name = "Catppuccin Latte",
      .window = Color::hex(0xEFF1F5),
      .sidebar = Color::hex(0xE6E9EF),
      .panel = Color::hex(0xE6E9EF),
      .elevated = Color::hex(0xCCD0DA),
      .border = Color::hex(0xDCE0E8),
      .hairline = Color::hex(0xBCC0CC),
      .text_primary = Color::hex(0x4C4F69),
      .text_secondary = Color::hex(0x5C5F77),
      .text_tertiary = Color::hex(0x8C8FA1),
      .accent = Color::hex(0x8839EF),
      .selection = Color::hex(0x7C7F93, 0.30),
      .hover = Color::hex(0xCCD0DA, 0.50),
      .syntax_plain = Color::hex(0x4C4F69),
      .syntax_keyword = Color::hex(0x8839EF),
      .syntax_type = Color::hex(0xDF8E1D),
      .syntax_string = Color::hex(0x40A02B),
      .syntax_comment = Color::hex(0x7C7F93),
      .syntax_number = Color::hex(0xFE640B),
      .syntax_preproc = Color::hex(0xDF8E1D),
      .syntax_function = Color::hex(0x1E66F5),
      .syntax_error = Color::hex(0xD20F39),
      .syntax_bracket1 = Color::hex(0xD20F39),
      .syntax_bracket2 = Color::hex(0xFE640B),
      .syntax_bracket3 = Color::hex(0xDF8E1D),
  };
  return t;
}

const Theme& catppuccin_frappe() {
  static const Theme t{
      .name = "Catppuccin Frappé",
      .window = Color::hex(0x303446),
      .sidebar = Color::hex(0x292C3C),
      .panel = Color::hex(0x292C3C),
      .elevated = Color::hex(0x414559),
      .border = Color::hex(0x232634),
      .hairline = Color::hex(0x51576D),
      .text_primary = Color::hex(0xC6D0F5),
      .text_secondary = Color::hex(0xB5BFE2),
      .text_tertiary = Color::hex(0x838BA7),
      .accent = Color::hex(0xCA9EE6),
      .selection = Color::hex(0x949CBB, 0.25),
      .hover = Color::hex(0x414559, 0.50),
      .syntax_plain = Color::hex(0xC6D0F5),
      .syntax_keyword = Color::hex(0xCA9EE6),
      .syntax_type = Color::hex(0xE5C890),
      .syntax_string = Color::hex(0xA6D189),
      .syntax_comment = Color::hex(0x949CBB),
      .syntax_number = Color::hex(0xEF9F76),
      .syntax_preproc = Color::hex(0xE5C890),
      .syntax_function = Color::hex(0x8CAAEE),
      .syntax_error = Color::hex(0xE78284),
      .syntax_bracket1 = Color::hex(0xE78284),
      .syntax_bracket2 = Color::hex(0xEF9F76),
      .syntax_bracket3 = Color::hex(0xE5C890),
  };
  return t;
}

const Theme& catppuccin_macchiato() {
  static const Theme t{
      .name = "Catppuccin Macchiato",
      .window = Color::hex(0x24273A),
      .sidebar = Color::hex(0x1E2030),
      .panel = Color::hex(0x1E2030),
      .elevated = Color::hex(0x363A4F),
      .border = Color::hex(0x181926),
      .hairline = Color::hex(0x494D64),
      .text_primary = Color::hex(0xCAD3F5),
      .text_secondary = Color::hex(0xB8C0E0),
      .text_tertiary = Color::hex(0x8087A2),
      .accent = Color::hex(0xC6A0F6),
      .selection = Color::hex(0x939AB7, 0.25),
      .hover = Color::hex(0x363A4F, 0.50),
      .syntax_plain = Color::hex(0xCAD3F5),
      .syntax_keyword = Color::hex(0xC6A0F6),
      .syntax_type = Color::hex(0xEED49F),
      .syntax_string = Color::hex(0xA6DA95),
      .syntax_comment = Color::hex(0x939AB7),
      .syntax_number = Color::hex(0xF5A97F),
      .syntax_preproc = Color::hex(0xEED49F),
      .syntax_function = Color::hex(0x8AADF4),
      .syntax_error = Color::hex(0xED8796),
      .syntax_bracket1 = Color::hex(0xED8796),
      .syntax_bracket2 = Color::hex(0xF5A97F),
      .syntax_bracket3 = Color::hex(0xEED49F),
  };
  return t;
}

const Theme& catppuccin_mocha() {
  static const Theme t{
      .name = "Catppuccin Mocha",
      .window = Color::hex(0x1E1E2E),
      .sidebar = Color::hex(0x181825),
      .panel = Color::hex(0x181825),
      .elevated = Color::hex(0x313244),
      .border = Color::hex(0x11111B),
      .hairline = Color::hex(0x45475A),
      .text_primary = Color::hex(0xCDD6F4),
      .text_secondary = Color::hex(0xBAC2DE),
      .text_tertiary = Color::hex(0x7F849C),
      .accent = Color::hex(0xCBA6F7),
      .selection = Color::hex(0x9399B2, 0.25),
      .hover = Color::hex(0x313244, 0.50),
      .syntax_plain = Color::hex(0xCDD6F4),
      .syntax_keyword = Color::hex(0xCBA6F7),
      .syntax_type = Color::hex(0xF9E2AF),
      .syntax_string = Color::hex(0xA6E3A1),
      .syntax_comment = Color::hex(0x9399B2),
      .syntax_number = Color::hex(0xFAB387),
      .syntax_preproc = Color::hex(0xF9E2AF),
      .syntax_function = Color::hex(0x89B4FA),
      .syntax_error = Color::hex(0xF38BA8),
      .syntax_bracket1 = Color::hex(0xF38BA8),
      .syntax_bracket2 = Color::hex(0xFAB387),
      .syntax_bracket3 = Color::hex(0xF9E2AF),
  };
  return t;
}

// Gruvbox 系列：morhetz/gruvbox 的 16 色复古调色板，硬对比版本只替换 bg0。

const Theme& gruvbox_dark() {
  static const Theme t{
      .name = "Gruvbox Dark",
      .window = Color::hex(0x282828),
      .sidebar = Color::hex(0x1D2021),
      .panel = Color::hex(0x3C3836),
      .elevated = Color::hex(0x504945),
      .border = Color::hex(0x1D2021),
      .hairline = Color::hex(0x504945),
      .text_primary = Color::hex(0xEBDBB2),
      .text_secondary = Color::hex(0xBDAE93),
      .text_tertiary = Color::hex(0xA89984),
      .accent = Color::hex(0xFE8019),
      .selection = Color::hex(0x665C54, 0.90),
      .hover = Color::hex(0xFFFFFF, 0.06),
      .syntax_plain = Color::hex(0xEBDBB2),
      .syntax_keyword = Color::hex(0xFB4934),
      .syntax_type = Color::hex(0xFABD2F),
      .syntax_string = Color::hex(0xB8BB26),
      .syntax_comment = Color::hex(0x928374),
      .syntax_number = Color::hex(0xD3869B),
      .syntax_preproc = Color::hex(0x8EC07C),
      .syntax_function = Color::hex(0xB8BB26),
      .syntax_error = Color::hex(0xFB4934),
      .syntax_bracket1 = Color::hex(0xFE8019),
      .syntax_bracket2 = Color::hex(0x83A598),
      .syntax_bracket3 = Color::hex(0xD3869B),
  };
  return t;
}

/// Gruvbox Dark Hard：对比度更高的 bg0_hard #1D2021 版本。
const Theme& gruvbox_dark_hard() {
  static const Theme t{
      .name = "Gruvbox Dark Hard",
      .window = Color::hex(0x1D2021),
      .sidebar = Color::hex(0x282828),
      .panel = Color::hex(0x3C3836),
      .elevated = Color::hex(0x504945),
      .border = Color::hex(0x1D2021),
      .hairline = Color::hex(0x504945),
      .text_primary = Color::hex(0xEBDBB2),
      .text_secondary = Color::hex(0xBDAE93),
      .text_tertiary = Color::hex(0xA89984),
      .accent = Color::hex(0xFE8019),
      .selection = Color::hex(0x665C54, 0.90),
      .hover = Color::hex(0xFFFFFF, 0.06),
      .syntax_plain = Color::hex(0xEBDBB2),
      .syntax_keyword = Color::hex(0xFB4934),
      .syntax_type = Color::hex(0xFABD2F),
      .syntax_string = Color::hex(0xB8BB26),
      .syntax_comment = Color::hex(0x928374),
      .syntax_number = Color::hex(0xD3869B),
      .syntax_preproc = Color::hex(0x8EC07C),
      .syntax_function = Color::hex(0xB8BB26),
      .syntax_error = Color::hex(0xFB4934),
      .syntax_bracket1 = Color::hex(0xFE8019),
      .syntax_bracket2 = Color::hex(0x83A598),
      .syntax_bracket3 = Color::hex(0xD3869B),
  };
  return t;
}

const Theme& gruvbox_light() {
  static const Theme t{
      .name = "Gruvbox Light",
      .window = Color::hex(0xFBF1C7),
      .sidebar = Color::hex(0xF2E5BC),
      .panel = Color::hex(0xF2E5BC),
      .elevated = Color::hex(0xEBDBB2),
      .border = Color::hex(0xD5C4A1),
      .hairline = Color::hex(0xD5C4A1),
      .text_primary = Color::hex(0x3C3836),
      .text_secondary = Color::hex(0x504945),
      .text_tertiary = Color::hex(0x7C6F64),
      .accent = Color::hex(0xAF3A03),
      .selection = Color::hex(0xD5C4A1, 0.90),
      .hover = Color::hex(0x000000, 0.05),
      .syntax_plain = Color::hex(0x3C3836),
      .syntax_keyword = Color::hex(0x9D0006),
      .syntax_type = Color::hex(0xB57614),
      .syntax_string = Color::hex(0x79740E),
      .syntax_comment = Color::hex(0x928374),
      .syntax_number = Color::hex(0x8F3F71),
      .syntax_preproc = Color::hex(0x427B58),
      .syntax_function = Color::hex(0x79740E),
      .syntax_error = Color::hex(0x9D0006),
      .syntax_bracket1 = Color::hex(0xAF3A03),
      .syntax_bracket2 = Color::hex(0x076678),
      .syntax_bracket3 = Color::hex(0x8F3F71),
  };
  return t;
}

/// Gruvbox Light Hard：对比度更高的 light0_hard #F9F5D7 版本。
const Theme& gruvbox_light_hard() {
  static const Theme t{
      .name = "Gruvbox Light Hard",
      .window = Color::hex(0xF9F5D7),
      .sidebar = Color::hex(0xFBF1C7),
      .panel = Color::hex(0xFBF1C7),
      .elevated = Color::hex(0xEBDBB2),
      .border = Color::hex(0xD5C4A1),
      .hairline = Color::hex(0xD5C4A1),
      .text_primary = Color::hex(0x3C3836),
      .text_secondary = Color::hex(0x504945),
      .text_tertiary = Color::hex(0x7C6F64),
      .accent = Color::hex(0xAF3A03),
      .selection = Color::hex(0xD5C4A1, 0.90),
      .hover = Color::hex(0x000000, 0.05),
      .syntax_plain = Color::hex(0x3C3836),
      .syntax_keyword = Color::hex(0x9D0006),
      .syntax_type = Color::hex(0xB57614),
      .syntax_string = Color::hex(0x79740E),
      .syntax_comment = Color::hex(0x928374),
      .syntax_number = Color::hex(0x8F3F71),
      .syntax_preproc = Color::hex(0x427B58),
      .syntax_function = Color::hex(0x79740E),
      .syntax_error = Color::hex(0x9D0006),
      .syntax_bracket1 = Color::hex(0xAF3A03),
      .syntax_bracket2 = Color::hex(0x076678),
      .syntax_bracket3 = Color::hex(0x8F3F71),
  };
  return t;
}

/// Nord：Sven Greb 的极地冷色调（nord0–nord15）；注释色沿用 Nord 官方 VS Code 主题的 #616E88。
const Theme& nord() {
  static const Theme t{
      .name = "Nord",
      .window = Color::hex(0x2E3440),
      .sidebar = Color::hex(0x3B4252),
      .panel = Color::hex(0x3B4252),
      .elevated = Color::hex(0x434C5E),
      .border = Color::hex(0x2E3440),
      .hairline = Color::hex(0x434C5E),
      .text_primary = Color::hex(0xECEFF4),
      .text_secondary = Color::hex(0xD8DEE9),
      .text_tertiary = Color::hex(0x81A1C1),
      .accent = Color::hex(0x88C0D0),
      .selection = Color::hex(0x434C5E, 0.90),
      .hover = Color::hex(0xFFFFFF, 0.06),
      .syntax_plain = Color::hex(0xD8DEE9),
      .syntax_keyword = Color::hex(0x81A1C1),
      .syntax_type = Color::hex(0x8FBCBB),
      .syntax_string = Color::hex(0xA3BE8C),
      .syntax_comment = Color::hex(0x616E88),
      .syntax_number = Color::hex(0xB48EAD),
      .syntax_preproc = Color::hex(0x5E81AC),
      .syntax_function = Color::hex(0x88C0D0),
      .syntax_error = Color::hex(0xBF616A),
      .syntax_bracket1 = Color::hex(0x88C0D0),
      .syntax_bracket2 = Color::hex(0xA3BE8C),
      .syntax_bracket3 = Color::hex(0xEBCB8B),
  };
  return t;
}

// GitHub Theme 系列：primer/github-vscode-theme 与 @primer/primitives 官方 token（light/dark 及高对比/色盲变体）。

const Theme& github_light() {
  static const Theme t{
      .name = "GitHub Light",
      .window = Color::hex(0xFFFFFF),
      .sidebar = Color::hex(0xF6F8FA),
      .panel = Color::hex(0xF6F8FA),
      .elevated = Color::hex(0xFFFFFF),
      .border = Color::hex(0xD1D9E0),
      .hairline = Color::hex(0xD1D9E0, 0.70),
      .text_primary = Color::hex(0x1F2328),
      .text_secondary = Color::hex(0x59636E),
      .text_tertiary = Color::hex(0x818B98),
      .accent = Color::hex(0x0969DA),
      .selection = Color::hex(0x54AEFF, 0.40),
      .hover = Color::hex(0x818B98, 0.10),
      .syntax_plain = Color::hex(0x1F2328),
      .syntax_keyword = Color::hex(0xCF222E),
      .syntax_type = Color::hex(0x6639BA),
      .syntax_string = Color::hex(0x0A3069),
      .syntax_comment = Color::hex(0x59636E),
      .syntax_number = Color::hex(0x0550AE),
      .syntax_preproc = Color::hex(0xCF222E),
      .syntax_function = Color::hex(0x6639BA),
      .syntax_error = Color::hex(0x82071E),
      .syntax_bracket1 = Color::hex(0x0969DA),
      .syntax_bracket2 = Color::hex(0x1A7F37),
      .syntax_bracket3 = Color::hex(0x9A6700),
  };
  return t;
}

const Theme& github_light_high_contrast() {
  static const Theme t{
      .name = "GitHub Light High Contrast",
      .window = Color::hex(0xFFFFFF),
      .sidebar = Color::hex(0xEFF2F5),
      .panel = Color::hex(0xE6EAEF),
      .elevated = Color::hex(0xFFFFFF),
      .border = Color::hex(0x454C54),
      .hairline = Color::hex(0x454C54),
      .text_primary = Color::hex(0x010409),
      .text_secondary = Color::hex(0x454C54),
      .text_tertiary = Color::hex(0x59636E),
      .accent = Color::hex(0x023B95),
      .selection = Color::hex(0x368CF9, 0.40),
      .hover = Color::hex(0xDAE0E7, 0.85),
      .syntax_plain = Color::hex(0x010409),
      .syntax_keyword = Color::hex(0xA0111F),
      .syntax_type = Color::hex(0x512598),
      .syntax_string = Color::hex(0x032563),
      .syntax_comment = Color::hex(0x59636E),
      .syntax_number = Color::hex(0x023B95),
      .syntax_preproc = Color::hex(0xA0111F),
      .syntax_function = Color::hex(0x512598),
      .syntax_error = Color::hex(0x6E011A),
      .syntax_bracket1 = Color::hex(0x0349B4),
      .syntax_bracket2 = Color::hex(0x055D20),
      .syntax_bracket3 = Color::hex(0x744500),
  };
  return t;
}

/// GitHub Light Colorblind：关键字用橙色、错误用深橙，括号选蓝/橙/紫以保持可区分。
const Theme& github_light_colorblind() {
  static const Theme t{
      .name = "GitHub Light Colorblind",
      .window = Color::hex(0xFFFFFF),
      .sidebar = Color::hex(0xF6F8FA),
      .panel = Color::hex(0xF6F8FA),
      .elevated = Color::hex(0xFFFFFF),
      .border = Color::hex(0xD1D9E0),
      .hairline = Color::hex(0xD1D9E0, 0.70),
      .text_primary = Color::hex(0x1F2328),
      .text_secondary = Color::hex(0x59636E),
      .text_tertiary = Color::hex(0x818B98),
      .accent = Color::hex(0x0969DA),
      .selection = Color::hex(0x54AEFF, 0.40),
      .hover = Color::hex(0x818B98, 0.10),
      .syntax_plain = Color::hex(0x1F2328),
      .syntax_keyword = Color::hex(0xBC4C00),
      .syntax_type = Color::hex(0x6639BA),
      .syntax_string = Color::hex(0x0A3069),
      .syntax_comment = Color::hex(0x59636E),
      .syntax_number = Color::hex(0x0550AE),
      .syntax_preproc = Color::hex(0xBC4C00),
      .syntax_function = Color::hex(0x6639BA),
      .syntax_error = Color::hex(0x762C00),
      .syntax_bracket1 = Color::hex(0x0550AE),
      .syntax_bracket2 = Color::hex(0xBC4C00),
      .syntax_bracket3 = Color::hex(0x6639BA),
  };
  return t;
}

const Theme& github_dark() {
  static const Theme t{
      .name = "GitHub Dark",
      .window = Color::hex(0x0D1117),
      .sidebar = Color::hex(0x010409),
      .panel = Color::hex(0x151B23),
      .elevated = Color::hex(0x010409),
      .border = Color::hex(0x3D444D),
      .hairline = Color::hex(0x3D444D, 0.70),
      .text_primary = Color::hex(0xF0F6FC),
      .text_secondary = Color::hex(0x9198A1),
      .text_tertiary = Color::hex(0x656C76),
      .accent = Color::hex(0x4493F8),
      .selection = Color::hex(0x388BFD, 0.40),
      .hover = Color::hex(0x656C76, 0.20),
      .syntax_plain = Color::hex(0xF0F6FC),
      .syntax_keyword = Color::hex(0xFF7B72),
      .syntax_type = Color::hex(0xD2A8FF),
      .syntax_string = Color::hex(0xA5D6FF),
      .syntax_comment = Color::hex(0x9198A1),
      .syntax_number = Color::hex(0x79C0FF),
      .syntax_preproc = Color::hex(0xFF7B72),
      .syntax_function = Color::hex(0xD2A8FF),
      .syntax_error = Color::hex(0xF85149),
      .syntax_bracket1 = Color::hex(0x79C0FF),
      .syntax_bracket2 = Color::hex(0x56D364),
      .syntax_bracket3 = Color::hex(0xE3B341),
  };
  return t;
}

const Theme& github_dark_dimmed() {
  static const Theme t{
      .name = "GitHub Dark Dimmed",
      .window = Color::hex(0x212830),
      .sidebar = Color::hex(0x151B23),
      .panel = Color::hex(0x262C36),
      .elevated = Color::hex(0x2A313C),
      .border = Color::hex(0x3D444D),
      .hairline = Color::hex(0x3D444D, 0.70),
      .text_primary = Color::hex(0xD1D7E0),
      .text_secondary = Color::hex(0x9198A1),
      .text_tertiary = Color::hex(0x656C76),
      .accent = Color::hex(0x478BE6),
      .selection = Color::hex(0x4184E4, 0.40),
      .hover = Color::hex(0x656C76, 0.15),
      .syntax_plain = Color::hex(0xD1D7E0),
      .syntax_keyword = Color::hex(0xF47067),
      .syntax_type = Color::hex(0xDCBDFB),
      .syntax_string = Color::hex(0x96D0FF),
      .syntax_comment = Color::hex(0x9198A1),
      .syntax_number = Color::hex(0x6CB6FF),
      .syntax_preproc = Color::hex(0xF47067),
      .syntax_function = Color::hex(0xDCBDFB),
      .syntax_error = Color::hex(0xE5534B),
      .syntax_bracket1 = Color::hex(0x6CB6FF),
      .syntax_bracket2 = Color::hex(0x6BC46D),
      .syntax_bracket3 = Color::hex(0xDAAA3F),
  };
  return t;
}

const Theme& github_dark_high_contrast() {
  static const Theme t{
      .name = "GitHub Dark High Contrast",
      .window = Color::hex(0x010409),
      .sidebar = Color::hex(0x010409),
      .panel = Color::hex(0x151B23),
      .elevated = Color::hex(0x010409),
      .border = Color::hex(0xB7BDC8),
      .hairline = Color::hex(0xB7BDC8),
      .text_primary = Color::hex(0xFFFFFF),
      .text_secondary = Color::hex(0xB7BDC8),
      .text_tertiary = Color::hex(0x656C76),
      .accent = Color::hex(0x74B9FF),
      .selection = Color::hex(0x5CACFF, 0.40),
      .hover = Color::hex(0x2F3742, 0.85),
      .syntax_plain = Color::hex(0xFFFFFF),
      .syntax_keyword = Color::hex(0xFF9492),
      .syntax_type = Color::hex(0xDBB7FF),
      .syntax_string = Color::hex(0xADDCFF),
      .syntax_comment = Color::hex(0x9198A1),
      .syntax_number = Color::hex(0x91CBFF),
      .syntax_preproc = Color::hex(0xFF9492),
      .syntax_function = Color::hex(0xDBB7FF),
      .syntax_error = Color::hex(0xFF8080),
      .syntax_bracket1 = Color::hex(0x91CBFF),
      .syntax_bracket2 = Color::hex(0x4AE168),
      .syntax_bracket3 = Color::hex(0xF7C843),
  };
  return t;
}

/// GitHub Dark Colorblind：关键字/错误用橙色系，括号选蓝/橙/紫以保持可区分。
const Theme& github_dark_colorblind() {
  static const Theme t{
      .name = "GitHub Dark Colorblind",
      .window = Color::hex(0x0D1117),
      .sidebar = Color::hex(0x010409),
      .panel = Color::hex(0x151B23),
      .elevated = Color::hex(0x010409),
      .border = Color::hex(0x3D444D),
      .hairline = Color::hex(0x3D444D, 0.70),
      .text_primary = Color::hex(0xF0F6FC),
      .text_secondary = Color::hex(0x9198A1),
      .text_tertiary = Color::hex(0x656C76),
      .accent = Color::hex(0x4493F8),
      .selection = Color::hex(0x388BFD, 0.40),
      .hover = Color::hex(0x656C76, 0.20),
      .syntax_plain = Color::hex(0xF0F6FC),
      .syntax_keyword = Color::hex(0xF0883E),
      .syntax_type = Color::hex(0xD2A8FF),
      .syntax_string = Color::hex(0xA5D6FF),
      .syntax_comment = Color::hex(0x9198A1),
      .syntax_number = Color::hex(0x79C0FF),
      .syntax_preproc = Color::hex(0xF0883E),
      .syntax_function = Color::hex(0xD2A8FF),
      .syntax_error = Color::hex(0xDB6D28),
      .syntax_bracket1 = Color::hex(0x79C0FF),
      .syntax_bracket2 = Color::hex(0xF0883E),
      .syntax_bracket3 = Color::hex(0xD2A8FF),
  };
  return t;
}

}  // namespace ui
