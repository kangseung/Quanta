# Quanta 功能列表

> 当前版本：v0.9.48 ｜ 变更记录：[CHANGELOG.md](../CHANGELOG.md) ｜ 应用内入口：帮助 → 功能列表

Quanta 是 C++20 编写、基于 Cairo 自绘界面的原生跨平台代码编辑器，面向 C++ / Python 的读代码、改代码、编译、调试与 IPython 因子实验；JSON / Markdown / HTML / CSS 等格式只提供查看、高亮与基本提示，不追求运行与智能补全。

## 最近更新

## 最近更新

### v0.9.48 — 显示名统一为首字母大写的 Quanta

- 窗口标题与 `--version` 输出中的产品显示名由 `quanta` 改为 `Quanta`；可执行文件/进程名、命令用法、配置目录等仍保持 `quanta` 不变。
- 补充窗口标题首字母大写回归测试。

## 最近更新

### v0.9.47 — 标签栏补齐上下分屏按钮

- 标签栏右侧新增「上下拆分」向量图标按钮（位于左右拆分按钮左侧），与左右拆分按钮成对出现；点击后在当前窗格下方拆出新的空窗格，支持继续嵌套拆分与拖入文件/标签。
- 补充上下拆分按钮位置、下方空窗格与关闭恢复单窗格的回归测试。

### v0.9.46 — 可嵌套分屏、帮助文档/关于合并、主题扩展与交互优化

- **可嵌套分屏窗格树**：每个窗格是独立标签组，可上下/左右拆分并在窗格内继续嵌套拆分；无需先打开两个文件即可创建空窗格，空窗格可用双击打开文件或从文件树/标签栏拖文件进入，拖动分割线调比例；关闭最后一个标签时自动收起空窗格；窗格树随会话保存恢复。
- **帮助菜单与功能文档**：帮助菜单新增「功能列表」，打开随包 `docs/FEATURES.md` 并进入 Markdown 预览；「关于」合并项目说明（作者 Jiangsheng & Zhu-Aemon、GitHub、MITNC-1.1、定位与运行环境），版本号同步本文件并在 CI 发版时强制校验；发布包附带 `docs/`。
- **主题菜单与主题扩展**：顶部新增独立「主题」菜单（视图右侧），按家族分组并带标题/分隔线；新增 Monokai Pro、One Dark Pro、Dracula/Alucard、Catppuccin（4 个 flavor）、Gruvbox（Dark/Light）、Nord、GitHub Theme（Light/Dark/Dimmed/High Contrast/Colorblind）等 26 套主题；README 增加主题来源致谢链接。
- **文件树按路径打开与标签悬停提示**：文件树头部刷新与折叠之间新增「按路径打开文件」按钮，支持绝对路径、相对工作区根目录路径、`~` 与外层引号，拖入/输入可定位文件并打开；鼠标悬停标签显示文件绝对路径。
- **左侧活动栏统一单色**：去掉 Python 单独蓝黄彩色但保留官方双蛇轮廓（改用主题文字色单色绘制），所有活动栏图标跟随主题文字色/高亮态。
- **窗口缩放性能优化**：窗口缩放只重建帧缓冲并复用 CairoPainter 的 scaled_font/glyph 缓存，不再每次 ConfigureNotify 重建字体与字形缓存，拖动缩放窗口更顺畅。
- 补充嵌套分屏/空窗格拖放/路径打开/标签绝对路径/主题分组/功能文档/关于弹窗等回归测试。

### v0.9.45 — 原生 PDF 分页预览与后台异步光栅化

- 合并 PR #11：新增跨平台原生只读 PDF 分页预览与后台异步光栅化。
- 三端零硬依赖 PDF 后端：Linux 通过 `dlopen` 按需加载 poppler-glib（未安装时友好提示，不增加 `DT_NEEDED`），macOS 使用 CoreGraphics，Windows 使用 WinRT `Windows.Data.Pdf` + WIC。
- 正确处理 72 DPI 点单位与像素缩放限幅，拒绝损坏或非法字节流并提示。
- 新增 `PdfTabContent`：连续纵向分页、自适应页宽与平滑缩放、页码指示、统一 `ScrollViewport` 滚动与 `scroll_blit` 增量平移、有界 LRU 页面缓存。
- 后台工作线程优先光栅化可见页并预渲染相邻页，切页/滚动不阻塞 UI；支持 SSH 远端按需加载/预取与会话恢复。
- Windows 退出时正确释放 WinRT 异步对象并归还 MTA 引用计数，避免激活 PDF 后退出崩溃；补充平台 PDF 后端与 UI 异步预览回归测试。

### v0.9.44 — 全局搜索可停止/立即重搜与 IPython 滚动条拖拽

- 搜索进行中显示「停止」按钮，点击或在搜索框按 `Esc` 可随时停止并丢弃旧结果；每次搜索改为独立后台线程，输入新关键字回车后立即开始新搜索，不再等待旧搜索结束。
- 修复并发搜索完成时旧结果覆盖新结果槽位的竞态。
- IPython 数据面板变量列表滚动条、IPython 控制台/终端回滚滚动条均支持按住滑块拖动和点击轨道跳转，拖拽期间实时刷新，释放或失去鼠标捕获时结束拖拽。
- 补充搜索停止/停止后立即重搜/连续重搜，以及两处滚动条拖拽的回归测试。

### v0.9.43 — 全局搜索按文件分组与双击居中高亮

- 搜索侧栏结果按文件聚合，文件分组头显示相对路径与命中数（默认全部展开，点击分组头折叠/展开）。
- 命中行缩进显示行号与代码预览并高亮匹配词，不再逐行重复文件名。
- 单击命中行只选中；双击打开对应文件并选中高亮匹配文本，把匹配行滚动到编辑区垂直中央（`goto_match_centered`）。
- 键盘上/下/PageUp/PageDown 只在命中行间移动并跳过文件分组头，折叠文件下的命中不参与导航。
- 补充文件分组/折叠、单击选中、双击打开与居中高亮、方向键跳过文件头的回归测试。

### v0.9.42 — 图片浏览高清缩略图

- 图片浏览按当前缩放倍率与 DPR 判断显示像素是否足够，不足时后台线程从原图按目标尺寸重解码高清缩略图。
- 高清缩略图使用 32MB 上限的 LRU 缓存；缩放变化清空过期请求，并发返回时较小结果不覆盖较大结果。
- 修复放大到 225%–300% 时缩略图仍由 200×150 小图拉伸而模糊的问题，并补充回归测试。

### v0.9.41 — 修复图片浏览高倍缩放缩略图停止放大

- 解除缩略图高度 160px 上限与卡片宽度 420px 上限，缩略图随卡片宽度同比缩放，高倍缩放时图片框内不再出现左右大片留白。
- 补充对应 UI 回归测试。

### v0.9.40 — 绘图方式可选、图片浏览、文件对比与问题面板改版

- IPython 绘图方式可选：数据面板标题栏新增「绘图」下拉框（内嵌 / 弹窗）及设置页「IPython · 绘图方式」项，切换后自动重启当前控制台生效；内嵌模式强制 Agg 并拦截 `show`，弹窗模式启用可用原生 GUI 后端（TkAgg/QtAgg/Qt5Agg/WXAgg 自动探测）并开启 interactive，无 GUI 环境自动回退内嵌。
- 文件树右键目录/文件支持「图片浏览」：新标签页显示递归目录缩略图网格，后台线程扫描与解码并带加载占位，支持缩放按钮/滚轮缩放与点击打开原图；限额 200 张、单图 32MB、缩略图总预算 24MB，超限标记截断；同目录重复打开复用已有标签。
- Ctrl 多选两个非目录文件后可右键「比较所选两个文件」并排对比。
- 合并 PR #9（滚动模型统一）：新增 `ScrollViewport` 与扩展 `ScrollModel`（临界阻尼弹簧、统一物理滚动步长、触控板精确直推、按 DPR 对齐物理像素格），DiffView 等全部视图统一接入增量平移、精确触控板滚动与 HiDPI 像素对齐。
- 合并 PR #10（问题面板与状态栏）：问题面板 VS Code 风格按文件分组树、折叠与多行诊断展开；状态栏声明式命中表、点击底栏不穿透编辑区、悬停刷新与诊断徽标开关；修复 Box Drawing 制表符缺字、柔和阴影、文件删除/拖拽防误操作（Linux 支持 `gio trash`）。
- Windows 修复「在文件管理器中显示」从受限上下文启动 Explorer 失败；补充图片浏览、绘图方式、DiffView、Problems、状态栏等回归测试。

## 功能参考指南

### 文件与工作区

- 新建与打开：`Ctrl+N` 新建文件、`Ctrl+O` 打开文件、`Ctrl+K Ctrl+O` 打开文件夹、`Ctrl+R` 打开最近文件（最多 20 个）；文件菜单可打开最近工作区（最多 10 个），启动时自动恢复上次工作区。
- 多根工作区：文件 → 添加文件夹到工作区…；在文件树右键已添加的根目录可「从工作区移除」。
- 文件树：为 90+ 扩展名与 26 个特殊文件名显示图标；头部提供新建文件、新建文件夹、刷新、按路径打开文件（绝对/相对工作区路径，支持 `~` 与引号）、全部折叠按钮；展开状态随工作区保存。
- 文件树交互：单击只选中，双击打开文件；`Ctrl` / `Shift` 多选；把条目拖到目录上可移动。
- 文件树快捷键：聚焦文件树后 `F2` 重命名、`Delete` 删除（多选时批量）、`Ctrl+C` / `Ctrl+X` / `Ctrl+V` 复制/剪切/粘贴、`Ctrl+F` 过滤文件、`Esc` 清过滤或退出焦点、`Enter` 打开。
- 文件树右键：新建文件/文件夹、图片浏览、复制路径/相对路径、在文件管理器中显示、重命名、删除；非目录文件可「选择以比较」；Ctrl 多选两个非目录文件可「比较所选两个文件」；`CMakeLists.txt` 额外提供构建、清理重建、设为当前 C++ 构建目标、新增 C++ 配置。
- 保存：`Ctrl+S` 保存、`Ctrl+K S` 全部保存、`Ctrl+Shift+S` 另存为；写入采用临时文件 → 核对长度 → fsync → 原子替换，目标为符号链接时写真实目标并保留链接本身。
- 保存前处理：设置可开启自动保存、保存时删除行尾空格、补最终换行、调用格式化器（clang-format / black）。
- 外部文件变化：监听工作区文件变化；干净文档静默重载并保持当前视口（实时日志追加不跳回顶部），脏文档和磁盘已删除文件只提示一次、不静默覆盖。
- 热退出恢复：未保存文档写入恢复快照，重新打开工作区时恢复；选择「不保存退出」或丢弃未保存标签时清理对应快照。
- 会话恢复：恢复标签列表、活动标签、窗格树（嵌套分屏与各窗格标签组/焦点）、光标位置、展开目录、最近文件，以及按工作区隔离的断点/条件断点/日志点。
- 文件历史：`Ctrl+Alt+H` 打开当前文件的本地保存前快照与最近 50 条 Git 提交，选择快照打开内容、选择提交查看该文件差异。
- 与磁盘比较：`Ctrl+K D` 将当前编辑内容与磁盘版本在并排 DiffView 中比较。
- 关闭与退出：`Ctrl+W` 关闭当前标签、`Ctrl+K W` 关闭全部、`Ctrl+K U` 关闭已保存、`Ctrl+Shift+T` 重新打开关闭的标签；`Ctrl+Q` 退出，有未保存改动时询问保存。

### 编辑与导航

- 语法高亮：C / C++、Python、JavaScript / TypeScript、JSON / JSONC / JSON5、CSV / TSV、HTML / XML / SVG、CSS / SCSS / SASS / LESS、Markdown、Shell、CMake、Plain Text；状态栏语言名可临时切换高亮，仅影响显示、不改文件。
- 定位边界：C / C++ 与 Python 提供 LSP + DAP + 终端 + REPL 完整闭环；JSON / Markdown / HTML / CSS 只做清晰显示、语法高亮与基本提示，不提供运行能力与智能补全。
- 状态栏编辑信息：`Ln/Col` 点击转到行，`Spaces` 点击切换 2/4/8 缩进，编码点击选择 UTF-8 / GBK（GB18030）与 UTF-8 BOM，行尾点击切换 LF / CRLF，语言点击切换高亮。
- 多光标：`Ctrl+D` 逐个加入下一个相同出现，`Ctrl+Shift+L` 选中所有出现，`Ctrl+Alt+↑/↓` 添加上/下光标，`Shift+Alt+I` 在选区每行末尾加光标，`Alt+点击` 加光标，`Esc` 退出多光标；多光标编辑一步撤销。
- 列选区与矩形粘贴：`Alt+拖动` 按视觉列选择（兼容中文宽字符与 Tab），复制后可矩形粘贴。
- 选区：`Ctrl+A` 全选、`Ctrl+L` 选择当前行、`Shift+Alt+→` 扩展选区、`Shift+Alt+←` 缩小选区。
- 行操作：`Ctrl+Shift+K` 删除行、`Alt+↑/↓` 上/下移行、`Shift+Alt+↑/↓` 向上/向下复制行、`Ctrl+]` / `Ctrl+[` 增加/减少缩进；编辑菜单还提供排序行（升序/降序）、转置字符、大小写转换。
- 注释与清理：`Ctrl+/` 切换行注释、`Shift+Alt+A` 切换块注释、`Ctrl+Backspace` / `Ctrl+Delete` 删除前/后一个词、`Ctrl+K Ctrl+X` 删除尾随空白。
- 撤销重做：`Ctrl+Z` / `Ctrl+Shift+Z`（`Ctrl+Y` 同样重做）；全部替换与多光标编辑走 `Document::apply_edits`，只重建一次行索引、单步撤销。
- 光标历史：`Ctrl+Alt+-` 后退、`Ctrl+Alt+Shift+-` 前进到下一个位置（支持跨文件）；编辑菜单另有「撤销光标位置」`Ctrl+U`。
- CSV / TSV：按首行识别 `,`、Tab、`;`、`|`，各列轮换语法色并支持双引号转义与跨行字段；底栏「对齐/缩回 CSV」或编辑菜单执行对齐/缩回，对齐时关闭自动换行并启用横向滚动条。
- JSON 格式化：`Ctrl+Shift+I` 解析后按 2 空格输出；仅 `.quanta/launch.json` 保存时自动格式化，含注释的 JSONC 不会被改写。
- Markdown 预览：`Ctrl+Shift+V` 或编辑区右上角按钮切换预览，支持滚动与 `Esc` 关闭。
- Emmet 与代码片段：HTML / CSS 等支持 Emmet 缩写展开，多语言代码片段经 `Tab` 展开。
- 括号与折叠：括号匹配与彩虹括号着色，`Ctrl+Shift+\` 跳到配对括号；代码折叠默认关闭，可在「视图 → 代码折叠」开启，`Ctrl+K Ctrl+0` 折叠全部、`Ctrl+K Ctrl+J` 展开全部。
- 显示选项：`Alt+Z` 切换自动换行；视图菜单切换缩略图、空白字符显示；缩进参考线在设置页开启；`Ctrl+Shift+E` 聚焦资源管理器并定位当前文件。
- 快速导航：`Ctrl+P` 快速打开文件，`Ctrl+Shift+P` / `F1` 命令面板，`Ctrl+G` 转到行（支持 `行:列`），`Ctrl+T` 转到工作区符号，`Ctrl+Shift+O` 转到当前文件符号；顶部面包屑可点击跳转目录或符号。
- 头文件切换：`Alt+O` 在 `.cpp` / `.h` 等配对源文件与头文件间切换。
- 行号槽：显示 Git 修改标记，点击 diff 提示条打开内联 hunk 预览；非调试时点击行号槽切换该行断点。
- 粘贴图片：剪贴板为图片时 `Ctrl+V` 保存到工作区 `assets/paste-<时间戳>.png`；Markdown 中插入 `![](assets/...)`，其他文件插入相对路径文本。
- 输入法：Linux / Windows / macOS 的 IME 组字窗与候选窗跟随光标定位，支持中文输入与组字显示。

### 多标签与分屏

- 标签类型：编辑器、图片/PDF 预览、设置、Diff、Git Graph、交互式变基、IPython 变量预览等统一使用标签页；设置与 Diff 视图可关闭 (`Esc` / `×`)，也可参与分屏。
- 固定标签：标签右键可「固定标签」/「取消固定」，固定标签排在左侧并跳过 `Ctrl+W` 与批量关闭；关闭当前时自动改关右侧第一个未固定标签。
- 关闭标签：`Ctrl+W` 关闭当前、`Ctrl+K W` 关闭全部、`Ctrl+K U` 关闭已保存、`Ctrl+Shift+T` 重新打开关闭的标签。
- 标签右键菜单：固定/取消固定、关闭、关闭其他、关闭右侧、关闭已保存、全部关闭、拆分编辑器（右/下）、在侧边打开、在文件树中定位、在文件管理器中显示、复制路径；关闭其他/右侧按所在窗格范围生效。
- 标签悬停：鼠标悬停在标签上显示该文件的绝对路径。
- 标签整理：拖拽标签可重排；中键点击标签关闭；标签栏自动换行可在设置中开启，关闭时单行显示并支持横向滚动。
- 可嵌套窗格：每个窗格是独立标签组，可为空；`Ctrl+\` 拆分当前窗格（右），标签栏右侧提供左右 / 上下两个拆分按钮，标签右键/视图菜单也可拆分（右/下），并可对任意窗格继续嵌套拆分。
- 空窗格：分屏后新窗格为空，显示「空窗格」提示；双击空窗格打开文件对话框，或从文件树/任意标签栏拖入文件/标签即可在该窗格打开；关闭窗格最后一个标签后空窗格自动收起。
- 窗格交互：点击窗格内容聚焦；拖动分割线调整比例（8%–92%）；`Ctrl+1` / `Ctrl+2` 聚焦第 1/2 个窗格，`Ctrl+Alt+←/→` 按方向切换窗格；拖标签到另一窗格即移动/打开过去。
- 在侧边打开：标签右键「在侧边打开」或视图菜单「在侧边打开当前标签」，在当前窗格右侧拆出新窗格并放入该标签。
- 分屏恢复：窗格树结构、比例、各窗格标签组与活动标签、焦点随工作区会话自动保存恢复。

### 全局搜索 / 替换

- 入口：`Ctrl+Shift+F` 或活动栏搜索图标打开侧栏搜索；输入关键字后回车开始搜索，侧栏显示搜索状态与结果数。
- 停止与重搜：搜索中显示「停止」按钮，点击或在搜索框按 `Esc` 停止并丢弃旧结果；每次搜索在独立后台线程执行，改关键字回车立即发起新搜索，旧任务不覆盖新结果。
- 按文件分组：结果按文件聚合，分组头显示相对路径与命中数，默认全部展开、点击折叠/展开；命中行缩进显示行号与代码预览并高亮匹配词。
- 命中交互：单击只选中命中行；双击打开文件并选中高亮匹配文本，把匹配行滚动到编辑区垂直居中；上/下/PageUp/PageDown 跳过文件分组头，折叠文件中的命中不参与导航。
- 过滤：包含/排除框支持逗号或空格分隔的多条 glob（`*`、`?`、`**`、`!` 反选）；排除规则叠加 `.vscode/settings.json` 的 `search.exclude` / `files.exclude`，读取放在后台线程；修改过滤词立即重新搜索。
- 搜索选项：`Aa` 区分大小写、`ab` 全词、`.*` 正则、`AB` 保留大小写；快捷键 `Alt+C` / `Alt+W` / `Alt+R` / `Alt+P`，默认不区分大小写。
- 侧栏替换：搜索框下方提供「替换为…」输入框与「替换」「全部替换」按钮；结果上限与过滤同样生效，替换完成后自动刷新结果，且不会改动被排除的文件。
- 逐个替换：侧栏「替换」按钮或替换框回车替换当前选中命中（未选中时替换第一条），完成后自动选中下一条，可连续跨文件逐个替换。
- 全部替换：点击「全部替换」或按 `Ctrl+Alt+Enter` 先弹出确认，确认后按文件批量应用；保留大小写、包含/排除过滤与匹配结果均按当前查询生效。
- 撤销全局替换：编辑菜单「撤销全局替换」还原上一轮批量替换；后续又被改动过的文件会跳过并在通知中报告数量。
- 在文件中替换：`Ctrl+Shift+H` 打开两步 Picker，依次输入查询与替换内容，经确认后执行。
- 性能：后台搜索按文件并行（最多 8 线程）、整文件一次读入扫描；结果最多保留 200 条并标记截断。

### 查找

- 打开与关闭：`Ctrl+F` 打开查找、`Ctrl+H` 打开替换；查找栏内的「替换」按钮可从查找展开替换行；`Esc` 关闭查找栏，点击编辑区自动收起。
- 查找导航：`Enter` / `Shift+Enter` 跳到下/上一个匹配，`F3` / `Shift+F3` 沿用上次查询继续查找；查找栏显示当前序号/总数或「无结果」。
- 匹配选项：`Aa` 区分大小写、`ab` 全词、`.*` 正则、`选` 仅在选区内查找、`AB` 替换时保留大小写；查找栏内可用 `Alt+R` 切换正则、`Alt+L` 切换选区内查找、`Alt+P` 切换保留大小写。
- 搜索种子与历史：打开查找时若有单行选区会作为查询种子；查询框支持 `↑/↓` 调用历史记录。
- 替换操作：查找栏的「替换」替换当前匹配、「全部替换」替换全部；`Ctrl+Alt+Enter` 同样执行全部替换；替换后可用 `Ctrl+Z` 撤销。
- 保留大小写：开启 `AB` 后，全大写命中替换为全大写，首字母大写命中把替换串首字母大写。
- 正则安全：查找与替换会拦截高风险正则并提示错误，正则错误状态显示在查找栏/搜索状态中。
- 差异视图查找：DiffView 中同样可打开查找并高亮命中，查找结果与对比视图滚动联动。
- 选区联动：在编辑器里选中文本后再打开查找，可直接基于选区或选区内容发起搜索。
- 持久状态：关闭查找栏后查询历史保留，便于再次按 `Ctrl+F` 继续查找。

### 终端

- 入口与标签：`` Ctrl+` `` 切换底部终端、`` Ctrl+Shift+` `` 新建终端标签；终端标签栏右侧提供新建、拆分、终端列表、最大化与收起按钮，右键菜单可新建、拆分、关闭当前/其他。
- 终端分屏：`Ctrl+Shift+5` 左右拆分终端，再次执行取消分屏；可拖动分割条调整比例，终端工具栏与窄屏下拉列表可切换活动终端。
- 终端内核：基于 `libghostty-vt`，支持备用屏（`vim` / `btop` 等）、24-bit TrueColor、`OSC 0/2` 标题、`OSC 7` 目录继承、`OSC 52` 剪贴板、括号粘贴、DEC 2026 同步锁帧。
- Shell 与虚拟环境：支持 bash / zsh / fish / nushell / Windows Shell / SSH 远端终端；新建终端按当前 Python 解释器自动激活 `.venv` / `venv` / Conda。
- 终端搜索：`Ctrl+F` 在当前屏幕与回滚缓冲中搜索，显示匹配计数并高亮命中，`Esc` 关闭搜索框。
- 回滚与滚动：鼠标滚轮滚动回滚缓冲，`Shift+PageUp` / `Shift+PageDown` 翻页；可拖动右侧回滚滚动条滑块或点击轨道跳转。
- 选择与剪贴板：鼠标拖选文本，`Ctrl+Shift+C` 复制选区（macOS 也可 `Cmd+C`）、`Ctrl+Shift+V` 粘贴；右键菜单提供粘贴/清屏/新建/拆分/关闭；`Ctrl+C` 在终端中仍发送 SIGINT。
- 链接跳转：`Ctrl+Click` 终端中的 `file:line:col` 路径，按终端 cwd 或工作区根解析并打开对应文件与位置。
- 底部面板：底部标签栏固定「终端 / 输出 / 调试 / 问题 / 端口」；终端页签支持终止、清空、关闭标签，退出后的普通终端下次打开时自动重启。
- 输出面板：接收运行/构建/任务的标准输出与错误输出，支持鼠标拖选、`Ctrl+C` 复制、右键复制选区与清空输出。
- 端口面板：`Ctrl+Alt+O` 或视图菜单打开，列出本机监听端口、进程名/PID 与地址，面板可见时每 1.5 秒自动刷新。
- 面板布局：`Ctrl+Alt+P` 将底部面板停靠到右侧，`Ctrl+Shift+U` 打开输出面板，`Ctrl+Shift+Y` 打开调试控制台；面板高度可拖拽调整。

### IPython、数据面板与绘图

- 打开方式：活动栏第 5 个图标、视图 → IPython 面板、`Ctrl+Shift+X` 或生成/运行菜单；右侧 Spyder 式停靠区上半部为变量/图面板，下半部为专用 IPython 控制台；`F6` 在编辑器、侧栏、终端与 IPython 间循环焦点。
- 面板布局：数据区可关闭，控制台标题栏「数据」按钮可恢复；拖动左侧分隔线调整宽度（最小 280px、上限 1100px、给编辑区至少留 200px）；右侧 IPython 停靠区与「面板停靠右侧」「侧边栏停靠右侧」互斥。
- Python 解释器：优先使用项目解释器（`pythonInterpreter` / `.vscode/settings.json` / `.venv` / PATH）运行 `-m IPython --no-banner`；项目解释器没有 IPython 时提示并回退系统 `ipython` / `ipython3`，都没有则回退 `python -i`。
- 多控制台：控制台标签栏 `+` 新建、`×` 关闭、双击重命名、点击切换；每个控制台拥有独立 shell/PTY、独立桥接目录与变量/图快照，切换标签自动刷新数据面板。
- 后台与会话：关闭/隐藏面板只隐藏视图，不杀 IPython 进程，后台继续运行并接收输出，再次打开复用同一会话；控制台退出后再次发送/运行自动重启并丢弃旧输入。
- 重启与清空：「重启」清屏并清空变量/图、重装桥接；「清空」只清屏不清变量；关闭最后一个控制台时收起面板并结束对应进程。
- 发送与运行：Python 编辑器默认 `Shift+Enter` 发送当前行/选区到右侧 IPython（`Ctrl+Alt+Enter` 兼容）；控制台内 `Shift+Enter` 执行当前输入；运行菜单「在 IPython 中运行当前文件」先保存脏文档再用 `%run -i`，不抢编辑器焦点；右键无选区运行当前文件、有选区运行选中代码。
- 控制台补全：输入停顿约 180ms 自动弹出当前命名空间的变量/属性/内置名候选；`Tab` 请求或接受、`↑/↓` 选择、`Esc` 关闭、鼠标可点选，接受时替换当前前缀。
- 数据桥接：以显式 `--ipython-dir` + `--InteractiveShellApp.exec_files` 加载桥接脚本，每次 cell 结束（`post_run_cell`）写变量与图快照；快照设变量/图数量与 128KB 预算，超限截断并标记 `truncated`。
- 变量浏览器：「变量」页签按 Name / Type / Size / Value 四列展示，顶部过滤框按名称/类型/值即时筛选（`Backspace` 删除、`Esc` 退出，输入焦点独立于控制台）；点击变量打开只读预览标签，以带行号/表头的网格显示表格并支持横向滚动，旧快照回退等宽文本预览。
- 图页：数据面板「图」页签提供上张/下张、放大/缩小、适应窗口、保存、全存、复制 PNG 到系统剪贴板、清除图集与百分比显示；面板内实时预览当前图，点击可打开大图标签；图集随当前控制台切换。
- 绘图方式：数据面板标题栏「绘图」下拉框或设置页「IPython · 绘图方式」切换内嵌/弹窗，切换后自动重启当前控制台；内嵌模式强制 Agg 并拦截 `show`，弹窗模式启用可用原生 GUI 后端（TkAgg/QtAgg/Qt5Agg/WXAgg 自动探测）并开启 interactive，无 GUI 环境自动回退内嵌。
- 图的显示：Linux / macOS / 远端在控制台内嵌显示 PNG（等待 UI 插图确认后再放行下一提示符），右侧「图」页始终保留图集；Windows 本地自 v0.9.30 起通过 `--simple-prompt` 与不可见占位行显示行内图。
- 图数量与缓存：`MPLCONFIGDIR` 指向 Quanta 缓存目录，最多保留最近 10 张图，每次 cell 结束保存后关闭 figure；共享同一 figure（如 `plt.gcf()`）会受关闭 figure 影响。
- 滚动条：数据面板变量列表滚动条、IPython 控制台/终端回滚滚动条均支持滑块拖拽与点击轨道跳转，拖拽时实时刷新内容。
- 数据快照边界：桥接变量是 cell 级只读快照，不是 Jupyter kernel；不支持变量改值、执行中实时刷新或多会话内核，多窗口共用同一工作区桥目录时后写者覆盖。
- 提示符与输出：IPython 输出中的 `In [n]:` 提示符尚未着色；`df.plot()` 等图保存 PNG 后立即返回提示符，不弹 GUI 窗口阻塞输入。

### 图片浏览与文件对比

- 图片浏览入口：文件树右键目录、文件或空白处选择「图片浏览」，在新标签页显示递归目录缩略图网格；同目录重复打开复用已有标签。
- 后台扫描：后台线程扫描与解码并显示「正在扫描图片…」占位，大目录与 SSH 远端不阻塞 UI；支持 `.png` / `.jpg` / `.jpeg` / `.webp`，限额 200 张、单图 32MB、缩略图总预算 24MB，超限标记截断。
- 缩略图交互：工具栏缩放按钮与滚轮缩放（50%–300%），缩略图高度和卡片宽度随缩放同比变化，不再有 160px / 420px 上限；接入统一平滑滚动。
- 高清重解码：按缩放倍率与 DPR 判断像素是否足够，不足时后台按目标尺寸重解码，32MB LRU 缓存，缩放变化清理过期请求，并发返回不让较小结果覆盖较大结果。
- 打开原图：点击缩略图在新标签页打开原图；原图支持自适应、缩放、拖拽平移与双击切换适应/100%（小图 2x）缩放。
- 文件对比入口：Ctrl 多选两个非目录文件后右键「比较所选两个文件」；或右键文件「选择以比较」后再右键另一文件「与 … 比较」。
- 版本对比入口：`Ctrl+K D` 与磁盘比较；工作区 Git 变更文件在源代码管理面板点击打开 Diff；Git Graph 支持选择基准/目标版本对比。
- 并排差异视图：左侧旧版本、右侧新版本，行级与字符级内联差异高亮，支持拖拽中轴调整左右宽度、`Alt+Z` 换行、拖选复制、查找与 `Esc` 关闭。
- 对比导航：支持滚动条与键盘翻页/上下左右滚动，对比两侧路径可用时可 `Ctrl+点击` 跳转或悬停预览定义，并显示右侧 diff code map。
- 工作区 Diff 操作：Git 工作区/暂存区 Diff 在每个修改块右上角提供「暂存块/撤回块」「放弃块」按钮，支持切换暂存区与工作区对比、切换文件全部暂存/取消暂存。
- 只读安全：文件对比与磁盘比较展示只读 Diff 视图，不直接修改文件；后续修改通过编辑器或 Git hunk 操作完成。

### PDF 预览

- 打开：在文件树、快速打开或命令行打开 `.pdf` 文件，标签页以只读分页预览展示；二进制 PDF 不当作文本塞进编辑器。
- 分页与布局：连续纵向分页流、页间距与阴影、默认自适应页宽；缩放或窗口变化时按新倍率重排并保持阅读锚点。
- 缩放：`Ctrl+=` / `Ctrl+-` / `Ctrl+0` 缩放、适应页宽或重置，`Ctrl+滚轮` 连续缩放；状态栏显示页码与缩放百分比。
- 页码状态：状态栏显示「第 n/m 页 · pct%」，点击状态信息在适应页宽与 100% 之间切换；滚动经过页面时自动更新当前页码。
- 滚动操作：滚轮平滑滚动、`PageUp` / `PageDown` / 空格翻页、方向键逐行滚动、`Home` / `End` 跳首尾；右侧滚动条支持拖拽滑块与点击轨道跳转，超宽页支持横向滚动。
- 异步光栅化：后台工作线程优先渲染可见页并预渲染相邻页，切页与滚动不阻塞 UI；空闲不重绘，滚动使用 `scroll_blit` 增量平移，最多缓存 8 页 LRU 位图。
- 平台后端：Linux 通过 `dlopen` 按需加载 poppler-glib（未安装时给出友好提示且不引入链接依赖），macOS 使用系统 CoreGraphics，Windows 使用系统 WinRT `Windows.Data.Pdf` + WIC。
- 缩放与坐标：正确处理 PDF 72 DPI 点单位与设备像素缩放，限制缩放范围，按 DPR 生成清晰位图。
- 异常处理：损坏或非法字节流解析失败时在标签内显示原因提示；PDF 打开为只读，不提供编辑保存。
- 远端与恢复：SSH 远端工作区支持 PDF 按需加载与预取；PDF 标签随工作区会话恢复，远端延迟加载模式下首次可见再下载。
- 退出安全：Windows 退出时释放 WinRT 异步对象并归还 MTA 引用计数，激活 PDF 后也能正常退出并返回准确退出码。

### 构建与运行

- 构建 C++：`F7` 构建项目、`Ctrl+F7` 清理并重新构建；支持多个 CMake 工程，按状态栏、`launch.json` 的 `cmakeLists` / `buildDirectory` 或文件树右键指定的 `CMakeLists.txt` 选择工程。
- 构建回退：没有 CMake 配置时回退工作区根的 `CMakeLists.txt` / `Makefile`；未配置 CMake 的单文件 C++ 可回退 g++ 编译运行；编译错误与 ANSI 彩色诊断进入问题面板。
- CMake 状态栏：显示 `CMake: <工程>`、`构建: <ALL|target>`、`调试: <target>`、`类型: <buildType>` 及「生成」/「▶」按钮；点击写回 `.quanta/launch.json` 并刷新，手工保存 JSON 后同步。
- CMake 目标：选中工程、target 与 buildType 后，`F7` / `Ctrl+F7` 按所选配置构建（与 CMakeCache 不一致时自动重配，非 ALL 目标加 `--target`），`F5` 按所选调试 target 启动。
- 运行配置：生成菜单提供「新增 C++ 配置…」「新增 Python 配置…」与「构建项目」「清理并重新构建」；配置写入 `.quanta/launch.json`，兼容读取旧 `.vscode/launch.json` 并在首次更新时迁移。
- 选择运行项目：运行菜单「选择运行项目…」可切换已有配置，或修改当前 C++ 的 CMake 目标 / Python 文件并写回 JSON；重复添加按 CMakeLists / buildDirectory / target 或 Python program 去重。
- 配置字段：`launch.json` 支持 `program`、`args`、`cwd`、`env`、`environment` 数组、`envFile`、`preLaunchTask`、`stopOnEntry`（兼容 `stopAtEntry`）、`justMyCode`、`buildTarget`、`buildType`；相对路径按 `cwd`（否则工作区根）解析。
- CMake 变量：`${command:cmake.launchTargetPath}` 由 `buildDirectory` + `target` 推导，`${command:cmake.getLaunchTargetDirectory}` 解析为工作区根；显式 `program` 由项目构建或 preLaunchTask 产出时头文件也可 `F5`。
- 运行方式：运行菜单提供「非调试运行 C++ 程序」「非调试运行 Python 文件」`Ctrl+F5`、「在 IPython 中运行当前文件」「运行任务…」`Ctrl+Shift+B`，以及「停止运行/构建」；`Alt+R` / `Alt+D` 打开运行菜单。
- 运行任务：`Ctrl+Shift+B` 读取 `.vscode/tasks.json`，支持 `dependsOn` 顺序、顶层 `dependsOrder: parallel`（共享子任务/嵌套 parallel 明确报错）、`inputs`（`promptString` / `pickString`）与 `options.envFile`；无并行宿主时顺序执行并提示。
- 前置任务与调试联动：`preLaunchTask` 与 `F5` 联动，前置任务或构建仍在运行时会阻止重复启动；`F5` 启动前对 Python / debugpy、gdb 等做预检，缺失时给出安装或解释器配置提示。
- 底部输出：运行/构建/任务的命令与输出写入底部「输出」页，支持拖选、`Ctrl+C` 与右键复制；进程运行时状态栏 CMake 区出现「停止」。
- 问题面板：`F8` / `Shift+F8` 跳转下/上一个问题；问题按文件分组树展示，可折叠、展开多行诊断，工具栏提供过滤与诊断徽标开关，点击问题跳转到文件位置。
- Python 解释器：右下角状态栏显示当前 Python 默认解释器，点击可选择 `.venv` / 设置 / PATH / `pythonInterpreter` 候选、输入路径或恢复自动发现；选择写回 `.quanta/launch.json` 顶层 `pythonInterpreter`，之后新启动的 Python 运行/调试/LSP/IPython 使用该解释器。
- 解释器优先级：`launch.json` 顶层 `pythonInterpreter` > `.vscode/settings.json` 的 `python.defaultInterpreterPath` > `.venv` > PATH；新建终端会自动激活对应虚拟环境。
- 调试与运行分离：程序 stdout/stderr 只进「输出」页，调试事件与 `[dap]` 日志进「调试」页；调试暂停时若正在看输出页不会被强制切走。

### 调试（DAP）

- 入口：`F5` 开始调试/继续、`Ctrl+Shift+D` 打开运行和调试视图，调试中编辑器右上角显示浮动调试工具栏；运行菜单（`Alt+R` / `Alt+D`）集中提供全部调试控制。
- 适配器：Linux / Windows 本地 C++ 默认 `gdb -q --interpreter=dap`；macOS 默认 `xcrun lldb-dap`；Python 由项目解释器运行 `-m debugpy.adapter`；启动前预检 gdb / lldb-dap / debugpy，缺失时提示安装或配置。
- 调试配置：`F5` 读取 `.quanta/launch.json`（兼容旧 `.vscode/launch.json`）；命令面板「选择调试配置…」可从多个配置中挑选，后续 `F5` 优先使用；`launch.json` 支持 `program`、`args`、`env`/`environment`/`envFile`、`cwd`、`preLaunchTask`、`stopOnEntry`、`justMyCode` 等字段。
- 断点：`F9` 切换断点、`Shift+F9` 设置条件断点、`Alt+F9` 设置日志点（消息支持 `{表达式}` 插值）；断点列表右键可删除单个或全部；断点/条件断点/日志点按工作区持久化，不同文件夹互不串用。
- 异常断点：调试工具菜单可切换未捕获/已捕获异常断点，按适配器声明的过滤器映射（debugpy `uncaught` / `raised`，gdb `throw` / `catch` 近似）；适配器未声明过滤器时明确提示。
- 执行控制：`F5` 继续、`F10` 单步跳过、`F11` 单步进入、`Shift+F11` 单步跳出、`Shift+F5` 停止、`Ctrl+Shift+F5` 重新启动；运行菜单提供暂停调试与重启。
- 变量视图：左侧「运行和调试」包含断点、异常断点、变量、监视、调用栈五段；变量树支持点击复杂变量逐级展开子成员（DAP `variablesReference`），点击调用栈帧切换当前帧并刷新变量/监视。
- 监视与求值：运行菜单「添加监视…」「清除所有监视」「求值表达式…」；监视表达式在停住时自动求值，失败时显示错误信息。
- 内联值：调试暂停时悬停变量/表达式显示 `name = value (type)`，复杂类型只显示最外层摘要；简单类型在源码各出现行的行末显示 `变量 = 值`，长行/自动换行时改在右侧叠加，单步后同步刷新，C++ 同名遮蔽变量按作用域分别绑定。
- 调试控制台：底栏「调试」页提供命令输入行，可输入表达式（watch 语义）或 `info locals` / `bt` 等 gdb 指令，`↑/↓` 浏览历史、`Esc` 回编辑器；`Ctrl+Shift+Y` 或运行菜单「打开调试控制台」聚焦输入行。
- 调试页内容：显示停住原因、栈顶、变量/求值、异常断点与 `[dap]` 日志；适配器进程异常退出时复位界面并给出安装/解释器/适配器提示，不假装仍在调试。
- Python attach：运行菜单「附加到 Python 调试端口…」输入 `host:port`，连接 `debugpy.listen` 暴露的 DAP 端口；`launch.json` 的 `request: attach` + `connect.port` 同样走 attach，断点/变量/求值可用。
- C++ attach 限制：gdb 的 DAP 没有 attach 请求，且普通权限下 `gdb -p` 受权限限制，因此 C/C++ attach 暂不可用。
- compound 限制：尚未实现 `compound` 复合调试配置；一次只运行一个调试会话。
- 路径适配：Windows 非 ASCII/超长路径通过 `%TEMP%` 下 ASCII junction 影子目录运行 gdb，栈帧与诊断路径映射回真实文件；影子目录创建失败时明确提示。
- 远端调试：SSH 远端工作区使用远端 transport 承载 DAP/LSP，调试适配器在远端启动，断点、变量与程序输出仍汇总到本地界面。

### 语言服务（LSP）

- C / C++：内置接入 `clangd`，补全、悬停文档、诊断、定义/声明/类型定义/实现跳转、引用、重命名、代码操作、调用层级、类型层级与符号大纲；`clangd` 缺失时给出安装提示并退避重试。
- Python 后端：支持 auto / basedpyright / ty / pyright / ruff / pylsp 与自定义命令；auto 按 basedpyright > pyright > ty > pylsp > ruff 探测，可在设置页「Python 语言服务」、状态栏 LSP 状态或命令面板切换并重启。
- Python 解释器联动：Python LSP 使用项目解释器（`launch.json` / `.vscode/settings.json` / `.venv` / PATH）；设置页提供自定义 LSP 命令编辑、Jedi 辅助开关与「重启 LSP」。
- Jedi 补全：pylsp 或无可用 LSP 时，Python 补全优先使用项目解释器内嵌的 Jedi 辅助进程（与 IPython 补全同源，支持局部变量、`value.` 属性及 `pandas` 等项目依赖）；使用 ty/basedpyright/pyright 等原生 LSP 时直接走其补全；`python_jedi_assist` 可关闭。
- 补全触发：输入标识符或 `.` 自动触发，`Ctrl+Space` 手动触发；上下键选择、`Enter`/`Tab` 接受、`Esc` 关闭；CMake 文件内置命令与常用变量补全，不需要语言服务器。
- 参数提示：`Ctrl+Shift+Space` 手动请求参数/签名提示；输入 `(` 或 `,` 后停顿自动触发。
- 跳转：`F12` 转到定义、`Ctrl+F12` 转到实现、Go 菜单提供转到声明/类型定义、`Alt+F12` 速览定义、`Shift+F12` 查找引用；Ctrl/Cmd+点击定义可直接跳转，焦点已在声明处时自动查引用并弹出引用列表。
- 重命名与代码操作：`F2` 重命名符号（WorkspaceEdit）；`Ctrl+.` 打开代码操作，请求携带与本行相交的 `CodeActionContext.diagnostics` 与 `workspace.applyEdit`，clangd 的「插入 `;`」等 quickfix 可直接应用。
- 层级：`Shift+Alt+H` 调用层级、`Shift+Alt+T` 类型层级，选中符号后跳转调用点或类型定义。
- 符号与大纲：`Ctrl+Shift+O` 转到当前文件符号、`Ctrl+T` 转到工作区符号；视图菜单「大纲」打开侧边栏符号大纲；符号优先用 LSP `documentSymbol`，无结果/超时回退本地解析。
- 面包屑：编辑器顶部显示文件与符号层级，点击符号或目录可跳转。
- 诊断：实时波浪线与行号槽诊断标记；诊断汇总进「问题」面板，`F8` / `Shift+F8` 跳转；状态栏诊断徽标可点击打开问题面板，LSP 异常时点击可重启。
- 折叠：折叠优先使用 LSP `foldingRange`，版本失效或服务器无结果时回退缩进启发式；默认关闭，可在视图菜单开启并使用 `Ctrl+K Ctrl+0` / `Ctrl+K Ctrl+J`。
- 连接与性能：支持 Content-Length 后附带 `Content-Type` 等额外头；Python 侧使用增量 `didChange`、`$/cancelRequest`、解释器缓存与补全防抖，降低 SSH + ty 等场景输入卡顿。
- 协议层容错：LSP 报文解析/服务器异常不会中断本地编辑；缺失服务器时提示安装或选择解释器，并退避重试。
- 作用范围：智能补全、诊断与重构面向 C/C++ 与 Python；JSON / Markdown / HTML / CSS 仅提供高亮与基础编辑提示。

### Git、源代码管理、时间线与版本对比

- 源代码管理：活动栏第 3 个图标或 `Ctrl+Shift+G` 打开；图标角标显示改动数（冲突时变色），文件按「合并冲突 / 暂存的更改 / 更改」分组。
- 暂存与放弃：单文件支持暂存/取消暂存、暂存全部/取消全部；右键提供「放弃更改（Rollback）…」确认，未跟踪文件可删除；支持从 SCM 直接打开文件或查看 Diff。
- 提交：内联提交消息框（`Ctrl+Enter` 提交），支持 Amend、提交并推送、仅提交；冲突文件右键支持「接受当前更改 (Ours)」「接受传入更改 (Theirs)」「标记为已解决 (git add)」。
- 冲突操作：合并、变基、cherry-pick、revert、am 进行中提供继续/中止操作条，识别冲突状态并显示合适标题。
- 远端操作：SCM 顶部按钮提供刷新、拉取（Pull）、推送（Push）与日志入口，菜单提供获取（Fetch）、同步；SCM 菜单还提供分支与标签管理、储藏管理。
- 分支与标签：状态栏分支名或 SCM 菜单打开「分支与标签」；支持切换分支、新建分支、合并到当前分支、把当前分支变基到该分支、从此分支新建、重命名、删除分支与查看标签。
- 交互式变基：分支/提交菜单打开可视化 RebaseView 标签，支持 `pick` / `reword` / `edit` / `squash` / `fixup` / `drop`、`Alt+↑/↓` 排序、AutoStash，`Ctrl+Enter` 开始变基。
- 储藏管理：Stash 管理器支持 `git stash push`、`push -u`（含未跟踪）、查看列表、Apply（保留）、Pop（弹出删除）、Drop（删除）。
- Git Graph：点击状态栏 `Git Graph` 或 SCM 菜单打开提交图谱标签；展示真实 DAG 泳道、提交列表、搜索框（过滤提交信息/分支/作者/SHA）、当前分支/全部分支切换。
- 提交详情：选中提交显示 commit/parents/author/date/完整提交信息与按目录分组的改动文件树，点击文件查看该提交的文件 Diff；提供复制 SHA、Checkout、建分支、Cherry-pick、Revert、Reset --soft/--mixed/--hard（确认）与交互式变基。
- 版本对比：Git Graph 工具栏「对比」或提交右键「选择基准/目标版本对比…」依次选基准与目标（HEAD、分支、远程分支、标签、提交），结果以目录分组文件树显示，点击文件打开并排 Diff；提交右键也可「与基准 … 对比」。
- 工作区 Diff：SCM 中点击已跟踪更改文件打开并排 Diff（HEAD ↔ 暂存区 或 暂存区 ↔ 工作区），支持逐 hunk 暂存/撤回/放弃、切换整文件暂存状态与打开原文件。
- 行号槽 Diff：编辑器行号槽显示 Git 改动提示条，点击打开内联 hunk 预览，便于不离开编辑器查看当前块差异。
- 时间线：文件树底部「时间线」列出当前文件的本地保存前快照与最近 20 条 Git 提交（`git log --follow`），点击本地快照打开对应内容、点击提交打开该文件在该提交的 Diff；远端模式后台异步拉取提交。
- 文件历史：`Ctrl+Alt+H` 列出该文件全部本地快照与最近 50 条提交，作为时间线的完整入口。
- 与磁盘比较：`Ctrl+K D` 打开当前编辑内容与已保存磁盘版本的并排比较；`与磁盘比较` 不依赖 Git。
- Git Blame：`Alt+B` 或源代码管理菜单切换编辑器内逐行 Git Blame 边栏，显示每行提交与作者信息。
- 文件状态：文件树在文件名/目录上聚合 Git 状态标记，SCM 刷新后同步更新。

### SSH 远程开发

- 入口：文件 → 连接到远端 SSH…、活动栏第 6 个「远程开发」图标、命令面板 `remote.connect` / `remote.disconnect`；远程面板显示主机列表、历史目录与端口转发。
- 主机发现：读取 `~/.ssh/config` 与历史主机/项目目录，支持 `alias`、`user@host`、`user@host:port`、`ssh://user@host:port`、`ssh -p 2222 user@host` 等输入；认证/主机指纹确认使用 SSH_ASKPASS 弹窗。
- 连接反馈：连接开始自动展开输出面板，状态栏 SSH 药丸、远程侧栏连接行与输出日志实时显示「启动 OpenSSH → 等待认证 → 上传 agent → 等待启动 → 握手 → 已连接」；带阶段超时看门狗（上传 60s、启动 30s、握手 20s，输入口令期间暂停计时）。
- 远端 Agent：自动把 `quanta-agent` 上传到远端 `~/.cache/quanta-agent/<版本>-<架构>/`，使用 musl 静态链接与 `--probe` 魔法串校验缓存，旧版/不兼容缓存自动重新上传；也可用 `QUANTA_AGENT_PATH` 指定本地 agent。
- 远端范围：仅支持 Linux 远端主机；本地 Linux / Windows / macOS 客户端均可连接（发布包内置对应 agent，源码构建可将 Linux agent 放到 `build/quanta-agent-linux-x86_64`）。
- 远端文件：文件树、打开/保存/另存为、文件对话框、重命名/删除/拖拽移动都走 VFS 异步 RPC；连接或切换目录时后台预取目录与源码，零主线程 RPC 挂载；恢复会话时 >2 MiB 大文件与图片/PDF 惰性占位、首次可见再下载。
- 远端搜索：侧栏项目搜索通过远端协议执行，包含/排除过滤与 `search.exclude` 读取在后台线程完成；搜索结果分页/截断与本地一致，不阻塞 UI。
- 远端编辑能力：远端工作区复用 LSP（clangd / Python LSP / Jedi）、DAP、终端、Git（状态/差异/提交/分支/图谱）、构建/运行/任务、问题面板与 IPython 数据桥接。
- 远端媒体：PDF 支持远端按需加载、后台解析与预取；图片原图与缩略图支持 SSH 远端后台加载。
- 端口转发：连接后远程面板提供「端口转发 (ssh -L)」，可添加/停止本地端口到远端 `127.0.0.1` 端口的转发，并显示映射关系。
- 异步与稳定：侧栏展开/刷新、目录浏览、文件打开、搜索排除读取、状态栏探测、SCM 与时间线全部异步化；远端 transport 在退出/断线时解除裸指针并丢弃迟到回调，避免悬空崩溃。
- 切换与断开：远程面板右键可打开远端目录或断开 SSH；断开后切回本地工作区并恢复本地会话；同一主机握手中重复点击会复用连接而非重启。

### 设置、主题、界面缩放与布局

- 设置页：`Ctrl+,` 或活动栏底部齿轮打开设置标签页；可作为普通标签参与分屏，`Esc` 或标签 `×` 关闭；改动自动保存。
- 外观：顶部「主题」菜单（位于视图右侧，独立菜单，按 Monokai / One Dark Pro / Dracula / Catppuccin / Gruvbox / Nord / GitHub / Solarized / 内置分组并带分隔线）、设置页或命令面板均可切换主题。
- 内置主题（32 套）：Spyder（默认）、Quanta Light、Quanta Dark、Monokai、Monokai Pro / Pro Classic / Pro Light、One Dark Pro / Darker / Flat / Mix、One Light Pro、Dracula / Alucard、Catppuccin Latte / Frappé / Macchiato / Mocha、Gruvbox Dark / Dark Hard / Light / Light Hard、Nord、GitHub Light / Light High Contrast / Light Colorblind / Dark / Dark Dimmed / Dark High Contrast / Dark Colorblind、Solarized Light / Dark。主题来源与 GitHub 致谢见 README「主题与致谢」。
- 编辑器：行号显示、缩进宽度（2/4/8）、字号（12–32 px）、自动换行；状态栏可快捷调整缩进与 Ln/Col。
- 文件与缩进：自动保存、使用 Tab 缩进、平滑滚动、保存时删除行尾空格、保存时补最终换行、保存时格式化。
- 编辑器显示：缩进参考线、显示空白字符、字形光栅化（自动 / 标准抗锯齿 / 子像素量化 / 无抗锯齿）、标签栏自动换行、界面缩放。
- IPython：绘图方式（内嵌 / 弹窗）；Python 语言服务：后端选择、自定义命令编辑、Jedi 辅助补全开关、重启 LSP 与状态提示。
- 字号缩放：`Ctrl+=` / `Ctrl+-` 调整字号、`Ctrl+0` 重置（范围 9–32 px）；当前标签为图片/PDF 时同一组快捷键作用于图片/PDF 缩放。
- 界面缩放：视图菜单或命令面板「界面缩放…」提供自动（跟随系统 DPI 与环境变量）、100%、125%、150%、175%、200%；原生矢量缩放界面、图标与边框，保存在全局 `state.json`，不随工程覆盖。
- 界面缩放命令：`view.uiScaleIn` / `view.uiScaleOut` / `view.uiScaleReset` / `view.uiScale` 可自定义到 `keybindings.json`；默认无内置按键。
- 布局与停靠：活动栏提供资源管理器、搜索、源代码管理、运行和调试、IPython、远程开发、终端、设置；侧栏标签含资源管理器/搜索/源代码管理/调试/大纲/远程。
- 停靠右侧：`Ctrl+Alt+S` 侧边栏停靠右侧、`Ctrl+Alt+P` 面板停靠右侧；IPython 右侧停靠区与后两者互斥。
- 面板显隐：`Ctrl+B` 侧边栏、`Ctrl+Shift+U` 输出面板、`Ctrl+Shift+X` IPython、`Ctrl+Shift+E` 聚焦资源管理器、`Ctrl+Alt+O` 端口、`` Ctrl+` `` 终端、`Ctrl+Shift+D` 运行和调试。
- 禅模式：`Ctrl+K Z` 隐藏菜单栏、标签栏、面包屑、侧边栏与底部面板，只保留正文；`Esc` 退出。
- 其他显示开关：视图菜单可切换活动栏、状态栏、空白字符显示、缩略图、代码折叠；`Alt+Z` 统一切换 Word Wrap。
- 平滑滚动与渲染：统一 `ScrollViewport` 弹簧滚动与精确触控板滚动，亚行平滑滚动与保留帧脏区重绘；设置可关闭平滑滚动（VNC/远程桌面建议关闭）。
- 配置位置：`~/.config/quanta/workspaces/<hash>/state.json`（工作区编辑器设置、会话、光标、最近文件、断点等），`~/.config/quanta/state.json`（跨工作区最近工作区/文件与全局界面缩放），`~/.config/quanta/keybindings.json`（自定义快捷键）；Windows 为 `%APPDATA%/quanta` 与 `%LOCALAPPDATA%/quanta` 缓存目录。
- 项目配置：`.quanta/launch.json`（C++/Python 运行调试配置，可由菜单生成/更新）、`<工作区>/.quanta/settings.json`（只读叠加的团队配置）、`.vscode/settings.json`（`search.exclude` / `files.exclude` / `python.defaultInterpreterPath`）、热退出恢复快照。
- 主题扩展：每套主题一个 `src/ui/themes/*.cpp` 文件，在注册表登记一行并加入 `CMakeLists.txt`；主题名保存于配置，改名后旧配置回落默认主题。

### 帮助与快捷键

- 功能列表：帮助 → 功能列表打开随包 `docs/FEATURES.md` 并切换 Markdown 预览，作为离线功能参考。
- 快捷键表：帮助 → 快捷键表（`Ctrl+K Ctrl+S`）列出所有带加速键的菜单项与快速打开/命令面板/转到行/查找/替换/项目搜索等常用项；自定义键位排在最前。
- 命令面板：`Ctrl+Shift+P` 或 `F1` 打开，支持过滤并执行已注册命令；`Ctrl+P` 快速打开文件，`Ctrl+T` 转到工作区符号，`Ctrl+G` 转到行。
- 自定义快捷键：`~/.config/quanta/keybindings.json` 格式为 `{"bindings":{"view.theme":"ctrl+alt+m"}}`；只覆盖写出的键位，写错或删除即恢复默认，用户键位优先于内置键位。
- 键位写法：修饰键顺序 `ctrl+alt+shift+主键`，主键小写（`a`–`z`、`0`–`9`、`f1`–`f12`、`escape`、`enter`、`tab`、`backspace`、`delete`、方向键、`home`、`end`、`pageup`、`pagedown`）。
- 可绑定命令：命令 id 使用 `file.` / `edit.` / `view.` / `go.` / `run.` / `debug.` / `git.` / `remote.` / `python.` / `help.` 前缀，例如 `file.new`、`file.saveAll`、`edit.find`、`view.commandPalette`、`view.uiScaleIn`、`help.shortcuts`；完整列表见「键盘快捷方式」面板。
- 焦点切换：`F6` / `Shift+F6` 在编辑器、侧栏、终端与 IPython 控制台之间循环焦点；`Ctrl+1` / `Ctrl+2` 在分屏左右分组间切换键盘焦点。
- 功能列表版本：帮助 → 功能列表打开 `docs/FEATURES.md`；每次发版同步更新其顶部版本号与「最近更新」，CI 发版步骤会校验当前 tag 存在（发布包内置 `docs/`）。
- 关于：帮助 → 关于打开项目说明弹窗，合并展示版本、作者（Jiangsheng & Zhu-Aemon）、GitHub 主页、MITNC-1.1 许可证、项目定位、构建/渲染/语言服务/调试环境。

### 授权与项目说明

- 项目主页：<https://github.com/kangseung/Quanta>；问题与 PR 可提交到该仓库。
- 作者与维护：Quanta 由 jiangsheng（[@kangseung](https://github.com/kangseung)）与 Zhu-Aemon（[@Zhu-Aemon](https://github.com/Zhu-Aemon)）共同维护；前者负责编辑器内核、Cairo 自绘 UI、X11/Win32 平台层与 LSP/DAP 接入，后者负责 `libghostty-vt` 终端、macOS 原生端（Cocoa/IOSurface）、渲染帧调度与构建体系。
- 许可证：MIT + No Capture License (MITNC-1.1)，SPDX 标识符 `LicenseRef-MITNC-1.1`，版权声明 `Copyright (c) 2025-2026 Quanta contributors`；见仓库 [LICENSE](../LICENSE)。
- 许可性质：仓库 LICENSE 明确标注为 Source-Available（非 OSI 开源），包含对特定排除方的 No Capture 限制；分发或再许可时须保留许可证、SPDX 标识符与版权声明。
- 技术栈：C++20、Cairo 自绘界面，不依赖 Qt / GTK / wxWidgets / Electron；Linux 使用 X11 / Wayland，Windows 使用 Win32 + ConPTY，macOS 使用 Cocoa + IOSurface；终端内核为 `libghostty-vt`。
- 可选运行依赖：`clangd`、Python LSP（basedpyright / pyright / ty / ruff / pylsp / Jedi）、`debugpy`、`gdb ≥ 10` 或 `lldb-dap`、`ipython3` / `ipython`、`git`、CMake / Ninja；缺失时对应集成给出提示并回退，不影响本地编辑。
- 性能基线：设计目标为冷启动 < 150 ms、空闲内存 < 40 MB、十万行文件滚动不掉帧；文档/搜索/高亮均围绕该基线优化。
- 命令行参数：`./build/quanta [文件…]`、`./build/quanta --theme Monokai [文件…]`、`./build/quanta --png out.png file`（无头渲染一帧，用于截图与回归对比）。
- 构建与测试：`cmake -B build -S . && cmake --build build -j"$(nproc)"`；可选 `-DQUANTA_BUILD_TESTS=ON` 构建 `quanta_core_test`、`quanta_ui_test`、`quanta_workspace_test` 与平台层测试，缺少可选工具时对应集成用例 SKIP。
- 版本发布：版本号由 CMake 从 `git describe` 推导，发布通过推送 `vX.Y.Z` tag 触发；发版前需在 `CHANGELOG.md` 顶部新增同名小节并同步更新本文件顶部版本号与「最近更新」。
- 文档入口：仓库文档包括 [README.md](../README.md)（快速开始、配置、扩展点）、[CHANGELOG.md](../CHANGELOG.md)（版本变更）、[AGENTS.md](../AGENTS.md)（架构与工程约定）与本文件。
- 已知边界：不提供插件系统/扩展市场；JSON / Markdown / HTML / CSS 不做运行与智能补全；调试不支持 `compound`，C/C++ attach 未实现；IPython 桥接为 cell 级只读快照而非完整 Jupyter kernel；暂不支持把标签拖出为独立窗口或并排比较视图。
- 第三方致谢：Cairo、fontconfig/FreeType、GLib/GIO、md4c、Ghostty `libghostty-vt`、Nerd Fonts、Bootstrap Icons、JetBrains Mono、Allo、Adwaita Mono、libjpeg-turbo、libwebp、clangd、pylsp、gdb、lldb-dap、debugpy、IPython、CMake、Ninja。
