#pragma once

#include "ui/theme.h"

namespace ui {

/// 社区流行主题工厂：配色取自各开源/官方主题的公开 palette，来源见 README「主题与致谢」。
const Theme& monokai_pro();
const Theme& monokai_pro_classic();
const Theme& monokai_pro_light();

const Theme& one_dark_pro();
const Theme& one_dark_pro_darker();
const Theme& one_dark_pro_flat();
const Theme& one_dark_pro_mix();
const Theme& one_light_pro();

const Theme& dracula();
const Theme& alucard();

const Theme& catppuccin_latte();
const Theme& catppuccin_frappe();
const Theme& catppuccin_macchiato();
const Theme& catppuccin_mocha();

const Theme& gruvbox_dark();
const Theme& gruvbox_dark_hard();
const Theme& gruvbox_light();
const Theme& gruvbox_light_hard();

const Theme& nord();

const Theme& github_light();
const Theme& github_light_high_contrast();
const Theme& github_light_colorblind();
const Theme& github_dark();
const Theme& github_dark_dimmed();
const Theme& github_dark_high_contrast();
const Theme& github_dark_colorblind();

}  // namespace ui
