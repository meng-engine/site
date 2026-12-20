# 成熟度

omui 0.1 的每个包都在 manifest 里带三种标注之一（`[package.metadata.openmui] maturity`；发布方案 §2.1，D-189）。标注是对包默认公开面的承诺；质量与接口稳定是它分别说明的两件事。

| 标注 | 质量 | 稳定性 | 对外声明 | 可以被谁依赖 |
|---|---|---|---|---|
| **稳定** | 发布的全部质量门（方案 §8） | 0.1.x 内源码兼容；规范层面的名字按规范版本 | 进声明台账 | 所有 |
| **预览** | 在声明的范围内，全部质量门——窄而完整 | 接口会变，变更逐条写进发布说明 | 进声明台账，范围写明 | 预览、实验的包与作品 |
| **实验** | 基本门：一级平台能构建，一条无头验证说明它成立，README 写明目标与差距 | 无 | 不进台账；列在[实验](experimental.md)页，写目标与差距 | 只有实验的包与作品 |

包内个别能力低于包的标注的，在项目的特性表里单独标出，并由 feature 隔开。lint `maturity` 检查每个库默认只依赖标注不低于自己的包。

## 按项目

| 项目 | 稳定 | 预览 | 实验 |
|---|---|---|---|
| omui | 31 | 3 | 1 |
| hanim | 3 | 4 | 2 |
| mrender | 12 | 9 | 0 |
| meng | 2 | 21 | 4 |
| gongfu | 0 | 0 | 6 |
| mlibs | 32 | 6 | 0 |
| 例子 | 11 | 0 | 0 |
| magent | 4 | 0 | 0 |
| 构建插件（mcpp） | 1 | 0 | 0 |
| mstudio | 2 | 8 | 1 |
| oweb | 0 | 5 | 0 |
| 作品（showcase） | 0 | 11 | 5 |
| 官网 | 0 | 2 | 0 |
| 仓库测试 | 7 | 2 | 0 |
| 仓库工具 | 1 | 0 | 0 |

### omui

| 包 | 目录 | 标注 |
|---|---|---|
| `omui.abi` | [modules/projects/omui/abi](https://github.com/meng-engine/omui/blob/main/modules/abi) | 稳定 |
| `omui.accessibility` | [modules/projects/omui/accessibility](https://github.com/meng-engine/omui/blob/main/modules/accessibility) | 稳定 |
| `omui.accessibility.bridge` | [modules/projects/omui/accessibility/bridge](https://github.com/meng-engine/omui/blob/main/modules/accessibility/bridge) | 稳定 |
| `omui.agent` | [modules/projects/omui/agent](https://github.com/meng-engine/omui/blob/main/modules/agent) | 稳定 |
| `omui.core` | [modules/projects/omui/core](https://github.com/meng-engine/omui/blob/main/modules/core) | 稳定 |
| `omui.sdk` | [modules/projects/omui/sdk](https://github.com/meng-engine/omui/blob/main/) | 稳定 |
| `omui.expr` | [modules/projects/omui/expr](https://github.com/meng-engine/omui/blob/main/modules/expr) | 稳定 |
| `omui.host.headless` | [modules/projects/omui/host/headless](https://github.com/meng-engine/omui/blob/main/modules/host/headless) | 稳定 |
| `omui.host.terminal` | [modules/projects/omui/host/terminal](https://github.com/meng-engine/omui/blob/main/modules/host/terminal) | 预览 |
| `omui.host.android` | [modules/projects/omui/host/android](https://github.com/meng-engine/omui/blob/main/modules/host/android) | 预览 |
| `omui.host.sdl3` | [modules/projects/omui/host/sdl3](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3) | 稳定 |
| `omui.host.sdl3.gpu` | [modules/projects/omui/host/sdl3/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3/gpu) | 稳定 |
| `omui.host.web` | [modules/projects/omui/host/web](https://github.com/meng-engine/omui/blob/main/modules/host/web) | 稳定 |
| `omui.native` | [modules/projects/omui/native](https://github.com/meng-engine/omui/blob/main/modules/native) | 稳定 |
| `omui.player` | [modules/projects/omui/player](https://github.com/meng-engine/omui/blob/main/modules/player) | 稳定 |
| `omui.player.cts` | [modules/projects/omui/player/cts](https://github.com/meng-engine/omui/blob/main/modules/player/cts) | 稳定 |
| `omui.reflect` | [modules/projects/omui/reflect](https://github.com/meng-engine/omui/blob/main/modules/reflect) | 实验 |
| `omui.semantic` | [modules/projects/omui/semantic](https://github.com/meng-engine/omui/blob/main/modules/semantic) | 稳定 |
| `omui.theme` | [modules/projects/omui/theme](https://github.com/meng-engine/omui/blob/main/modules/theme) | 稳定 |
| `omui.view` | [modules/projects/omui/view](https://github.com/meng-engine/omui/blob/main/modules/view) | 稳定 |
| `omui.viewdoc` | [modules/projects/omui/viewdoc](https://github.com/meng-engine/omui/blob/main/modules/viewdoc) | 稳定 |
| `omui.ui.base` | [modules/projects/omui/components/base](https://github.com/meng-engine/omui/blob/main/components/base) | 稳定 |
| `omui.ui.canvas` | [modules/projects/omui/components/canvas](https://github.com/meng-engine/omui/blob/main/components/canvas) | 稳定 |
| `omui.ui.markdown` | [modules/projects/omui/components/markdown](https://github.com/meng-engine/omui/blob/main/components/markdown) | 稳定 |
| `omui.ui.timeline` | [modules/projects/omui/components/timeline](https://github.com/meng-engine/omui/blob/main/components/timeline) | 稳定 |
| `omui.lang` | [modules/projects/omui/lang](https://github.com/meng-engine/omui/blob/main/modules/lang) | 稳定 |
| `omui.lang.js` | [modules/projects/omui/lang/js](https://github.com/meng-engine/omui/blob/main/modules/lang/js) | 稳定 |
| `omui.lang.ts` | [modules/projects/omui/lang/ts](https://github.com/meng-engine/omui/blob/main/modules/lang/ts) | 稳定 |
| `omui.cli` | [modules/projects/omui/tools/cli](https://github.com/meng-engine/omui/blob/main/tools/cli) | 稳定 |
| `omui.devtools` | [modules/projects/omui/tools/devtools](https://github.com/meng-engine/omui/blob/main/tools/devtools) | 稳定 |
| `omui.gen` | [modules/projects/omui/tools/gen](https://github.com/meng-engine/omui/blob/main/tools/gen) | 稳定 |
| `omui.mcp` | [modules/projects/omui/tools/mcp](https://github.com/meng-engine/omui/blob/main/tools/mcp) | 稳定 |
| `omui.entry.player` | [modules/projects/omui/entry/player](https://github.com/meng-engine/omui/blob/main/modules/entry/player) | 稳定 |
| `omui.entry.launcher` | [modules/projects/omui/entry/launcher](https://github.com/meng-engine/omui/blob/main/modules/entry/launcher) | 预览 |
| `omui.cts` | [modules/projects/omui/cts](https://github.com/meng-engine/omui/blob/main/modules/cts) | 稳定 |

### hanim

| 包 | 目录 | 标注 |
|---|---|---|
| `sunrisepeak.hanim` | [modules/projects/hanim](https://github.com/Sunrisepeak/hanim/blob/main/) | 稳定 |
| `sunrisepeak.hanim.visual` | [modules/projects/hanim/modules/visual](https://github.com/Sunrisepeak/hanim/blob/main/modules/visual) | 稳定 |
| `sunrisepeak.hanim.scene` | [modules/projects/hanim/modules/scene](https://github.com/Sunrisepeak/hanim/blob/main/modules/scene) | 实验 |
| `sunrisepeak.hanim.math` | [modules/projects/hanim/modules/math](https://github.com/Sunrisepeak/hanim/blob/main/modules/math) | 实验 |
| `sunrisepeak.hanim.rhi` | [modules/projects/hanim/modules/rhi](https://github.com/Sunrisepeak/hanim/blob/main/modules/rhi) | 预览 |
| `sunrisepeak.hanim.studio` | [modules/projects/hanim/apps/hanim](https://github.com/Sunrisepeak/hanim/blob/main/apps/hanim) | 预览 |
| `sunrisepeak.hanim.skeleton` | [modules/projects/hanim/modules/skeleton](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton) | 预览 |
| `sunrisepeak.hanim.skeleton.cts` | [modules/projects/hanim/modules/skeleton/cts](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton/cts) | 预览 |
| `sunrisepeak.hanim.devtools` | [modules/projects/hanim/tools/devtools](https://github.com/Sunrisepeak/hanim/blob/main/tools/devtools) | 稳定 |

### mrender

| 包 | 目录 | 标注 |
|---|---|---|
| `mrender.raster` | [modules/projects/mrender/raster](https://github.com/meng-engine/mrender/blob/main/modules/raster) | 稳定 |
| `mrender.text` | [modules/projects/mrender/text](https://github.com/meng-engine/mrender/blob/main/modules/text) | 稳定 |
| `mrender.graph` | [modules/projects/mrender/graph](https://github.com/meng-engine/mrender/blob/main/modules/graph) | 稳定 |
| `mrender.cts` | [modules/projects/mrender/cts](https://github.com/meng-engine/mrender/blob/main/modules/cts) | 稳定 |
| `mrender.cells` | [modules/projects/mrender/cells](https://github.com/meng-engine/mrender/blob/main/modules/cells) | 预览 |
| `mrender.display` | [modules/projects/mrender/display](https://github.com/meng-engine/mrender/blob/main/modules/display) | 稳定 |
| `mrender.vector` | [modules/projects/mrender/vector](https://github.com/meng-engine/mrender/blob/main/modules/vector) | 稳定 |
| `mrender.frame` | [modules/projects/mrender/frame](https://github.com/meng-engine/mrender/blob/main/modules/frame) | 稳定 |
| `mrender.scene` | [modules/projects/mrender/scene](https://github.com/meng-engine/mrender/blob/main/modules/scene) | 预览 |
| `mrender.mesh` | [modules/projects/mrender/mesh](https://github.com/meng-engine/mrender/blob/main/modules/mesh) | 预览 |
| `mrender.particle` | [modules/projects/mrender/particle](https://github.com/meng-engine/mrender/blob/main/modules/particle) | 预览 |
| `mrender.particle.gpu` | [modules/projects/mrender/particle/gpu](https://github.com/meng-engine/mrender/blob/main/modules/particle/gpu) | 预览 |
| `mrender.mesh.gpu` | [modules/projects/mrender/mesh/gpu](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu) | 预览 |
| `mrender.mesh.gpu.cts` | [modules/projects/mrender/mesh/gpu/cts](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu/cts) | 预览 |
| `mrender.asset` | [modules/projects/mrender/asset](https://github.com/meng-engine/mrender/blob/main/modules/asset) | 预览 |
| `mrender.effect` | [modules/projects/mrender/effect](https://github.com/meng-engine/mrender/blob/main/modules/effect) | 稳定 |
| `mrender.rhi.sdl` | [modules/projects/mrender/rhi/sdl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/sdl) | 稳定 |
| `mrender.tool` | [modules/projects/mrender/tool](https://github.com/meng-engine/mrender/blob/main/tools/tool) | 预览 |
| `mrender.rhi.webgpu` | [modules/projects/mrender/rhi/webgpu](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgpu) | 稳定 |
| `mrender.rhi.webgl` | [modules/projects/mrender/rhi/webgl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgl) | 稳定 |
| `mrender.devtools` | [modules/projects/mrender/tools/devtools](https://github.com/meng-engine/mrender/blob/main/tools/devtools) | 稳定 |

### meng

| 包 | 目录 | 标注 |
|---|---|---|
| `meng.dynamics` | [modules/projects/meng/kernel/dynamics](https://github.com/meng-engine/meng/blob/main/modules/kernel/dynamics) | 预览 |
| `meng.cellular` | [modules/projects/meng/kernel/cellular](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular) | 预览 |
| `meng.matter` | [modules/projects/meng/kernel/matter](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter) | 预览 |
| `meng.particles` | [modules/projects/meng/kernel/particles](https://github.com/meng-engine/meng/blob/main/modules/kernel/particles) | 实验 |
| `meng.field` | [modules/projects/meng/kernel/field](https://github.com/meng-engine/meng/blob/main/modules/kernel/field) | 实验 |
| `meng.matter.cts` | [modules/projects/meng/kernel/matter/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/cts) | 预览 |
| `meng.matter.lab` | [modules/projects/meng/kernel/matter/lab](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/lab) | 预览 |
| `meng.cellular.present` | [modules/projects/meng/kernel/cellular/present](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/present) | 预览 |
| `meng.cellular.rhi` | [modules/projects/meng/kernel/cellular/rhi](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi) | 预览 |
| `meng.cellular.rhi.cts` | [modules/projects/meng/kernel/cellular/rhi/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi/cts) | 预览 |
| `meng.audio` | [modules/projects/meng/kernel/audio](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio) | 预览 |
| `meng.audio.device` | [modules/projects/meng/kernel/audio/device](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/device) | 预览 |
| `meng.video` | [modules/projects/meng/kernel/video](https://github.com/meng-engine/meng/blob/main/modules/kernel/video) | 预览 |
| `meng.video.webm` | [modules/projects/meng/kernel/video/webm](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/webm) | 预览 |
| `meng.video.tool` | [modules/projects/meng/kernel/video/tool](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/tool) | 预览 |
| `meng.audio.timeline` | [modules/projects/meng/kernel/audio/timeline](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/timeline) | 预览 |
| `meng.cli` | [modules/projects/meng/tools/cli](https://github.com/meng-engine/meng/blob/main/tools/cli) | 实验 |
| `meng.inspector` | [modules/projects/meng/tools/inspector](https://github.com/meng-engine/meng/blob/main/tools/inspector) | 稳定 |
| `meng.audition` | [modules/projects/meng/tools/audition](https://github.com/meng-engine/meng/blob/main/tools/audition) | 实验 |
| `meng.world` | [modules/projects/meng/game/world](https://github.com/meng-engine/meng/blob/main/modules/game/world) | 预览 |
| `meng.runtime` | [modules/projects/meng/game/runtime](https://github.com/meng-engine/meng/blob/main/modules/game/runtime) | 预览 |
| `meng.playtest` | [modules/projects/meng/game/playtest](https://github.com/meng-engine/meng/blob/main/modules/game/playtest) | 预览 |
| `meng.input` | [modules/projects/meng/game/input](https://github.com/meng-engine/meng/blob/main/modules/game/input) | 预览 |
| `meng.ui` | [modules/projects/meng/game/ui](https://github.com/meng-engine/meng/blob/main/modules/game/ui) | 预览 |
| `meng.nav` | [modules/projects/meng/game/nav](https://github.com/meng-engine/meng/blob/main/modules/game/nav) | 预览 |
| `meng.nav.cts` | [modules/projects/meng/game/nav/cts](https://github.com/meng-engine/meng/blob/main/modules/game/nav/cts) | 预览 |
| `meng.devtools` | [modules/projects/meng/tools/devtools](https://github.com/meng-engine/meng/blob/main/tools/devtools) | 稳定 |

### gongfu

| 包 | 目录 | 标注 |
|---|---|---|
| `gongfu` | [modules/projects/gongfu](https://github.com/meng-engine/gongfu/blob/main/) | 实验 |
| `gongfu.data` | [modules/projects/gongfu/data](https://github.com/meng-engine/gongfu/blob/main/modules/data) | 实验 |
| `gongfu.present2d` | [modules/projects/gongfu/present2d](https://github.com/meng-engine/gongfu/blob/main/modules/present2d) | 实验 |
| `gongfu.rules` | [modules/projects/gongfu/rules](https://github.com/meng-engine/gongfu/blob/main/modules/rules) | 实验 |
| `gongfu.studio` | [modules/projects/gongfu/studio](https://github.com/meng-engine/gongfu/blob/main/tools/studio) | 实验 |
| `gongfu.devtools` | [modules/projects/gongfu/tools/devtools](https://github.com/meng-engine/gongfu/blob/main/tools/devtools) | 实验 |

### mlibs

| 包 | 目录 | 标注 |
|---|---|---|
| `mlibs.ops` | [modules/base/ops](https://github.com/meng-engine/mlibs/blob/main/modules/base/ops) | 稳定 |
| `mlibs.build` | [modules/base/build](https://github.com/meng-engine/mlibs/blob/main/modules/base/build) | 稳定 |
| `mlibs.compose` | [modules/base/compose](https://github.com/meng-engine/mlibs/blob/main/modules/base/compose) | 预览 |
| `mlibs.cts` | [modules/base/cts](https://github.com/meng-engine/mlibs/blob/main/modules/base/cts) | 稳定 |
| `mlibs.delivery` | [modules/base/delivery](https://github.com/meng-engine/mlibs/blob/main/modules/base/delivery) | 预览 |
| `mlibs.dynamics` | [modules/base/dynamics](https://github.com/meng-engine/mlibs/blob/main/modules/base/dynamics) | 预览 |
| `mlibs.geom` | [modules/base/geom](https://github.com/meng-engine/mlibs/blob/main/modules/base/geom) | 稳定 |
| `mlibs.image` | [modules/base/image](https://github.com/meng-engine/mlibs/blob/main/modules/base/image) | 稳定 |
| `mlibs.json` | [modules/base/json](https://github.com/meng-engine/mlibs/blob/main/modules/base/json) | 稳定 |
| `mlibs.project` | [modules/base/project](https://github.com/meng-engine/mlibs/blob/main/modules/base/project) | 预览 |
| `mlibs.ts` | [modules/base/ts](https://github.com/meng-engine/mlibs/blob/main/modules/base/ts) | 稳定 |
| `mlibs.xdef` | [modules/base/xdef](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef) | 稳定 |
| `mlibs.xdef.tool` | [modules/base/xdef/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef/tool) | 预览 |
| `mlibs.math` | [modules/base/math](https://github.com/meng-engine/mlibs/blob/main/modules/base/math) | 稳定 |
| `mlibs.memory` | [modules/base/memory](https://github.com/meng-engine/mlibs/blob/main/modules/base/memory) | 稳定 |
| `mlibs.pipeline` | [modules/base/pipeline](https://github.com/meng-engine/mlibs/blob/main/modules/base/pipeline) | 稳定 |
| `mcpplibs.mpal` | [modules/base/mpal](https://github.com/meng-engine/mpal/blob/main/) | 预览 |
| `mlibs.simulation` | [modules/base/simulation](https://github.com/meng-engine/mlibs/blob/main/modules/base/simulation) | 稳定 |
| `mlibs.unicode` | [modules/base/unicode](https://github.com/meng-engine/mlibs/blob/main/modules/base/unicode) | 稳定 |
| `mlibs.utils` | [modules/base/utils](https://github.com/meng-engine/mlibs/blob/main/modules/base/utils) | 稳定 |
| `mlibs.rhi` | [modules/gfx/rhi](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/rhi) | 稳定 |
| `mlibs.rhi.cts` | [modules/gfx/rhi/cts](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/rhi/cts) | 稳定 |
| `mlibs.shader` | [modules/gfx/shader](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/shader) | 稳定 |
| `mlibs.shader.rules` | [modules/gfx/shader/rules](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/shader/rules) | 稳定 |
| `mlibs.i18n` | [modules/content/i18n](https://github.com/meng-engine/mlibs/blob/main/modules/content/i18n) | 稳定 |
| `mlibs.i18n.cldr` | [modules/content/i18n/cldr](https://github.com/meng-engine/mlibs/blob/main/modules/content/i18n/cldr) | 稳定 |
| `mlibs.layout` | [modules/content/layout](https://github.com/meng-engine/mlibs/blob/main/modules/content/layout) | 稳定 |
| `mlibs.markdown` | [modules/content/markdown](https://github.com/meng-engine/mlibs/blob/main/modules/content/markdown) | 稳定 |
| `mlibs.text` | [modules/content/text](https://github.com/meng-engine/mlibs/blob/main/modules/content/text) | 稳定 |
| `mlibs.text.harfbuzz` | [modules/content/text/harfbuzz](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/harfbuzz) | 稳定 |
| `mlibs.text.subset` | [modules/content/text/subset](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/subset) | 稳定 |
| `mlibs.text.fonts` | [modules/content/text/fonts](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts) | 稳定 |
| `mlibs.text.fonts.han` | [modules/content/text/fonts/han](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/han) | 稳定 |
| `mlibs.text.fonts.arabic` | [modules/content/text/fonts/arabic](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/arabic) | 稳定 |
| `mlibs.text.fonts.emoji` | [modules/content/text/fonts/emoji](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/emoji) | 稳定 |
| `mlibs.text.fonts.mono` | [modules/content/text/fonts/mono](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/mono) | 稳定 |
| `mlibs.text.fonts.math` | [modules/content/text/fonts/math](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/math) | 稳定 |
| `mcpplibs.mpal.devtools` | [modules/base/mpal/tools/devtools](https://github.com/meng-engine/mpal/blob/main/tools/devtools) | 稳定 |

### 例子

| 包 | 目录 | 标注 |
|---|---|---|
| `omui.example.hello-im` | [examples/01-hello-im](https://github.com/meng-engine/omui/blob/main/examples/01-hello-im) | 稳定 |
| `omui.example.hello-ts` | [examples/02-hello-ts](https://github.com/meng-engine/omui/blob/main/examples/02-hello-ts) | 稳定 |
| `omui.example.counter` | [examples/03-counter](https://github.com/meng-engine/omui/blob/main/examples/03-counter) | 稳定 |
| `omui.example.rating` | [examples/04-rating](https://github.com/meng-engine/omui/blob/main/examples/04-rating) | 稳定 |
| `omui.example.contrast` | [examples/05-contrast](https://github.com/meng-engine/omui/blob/main/examples/05-contrast) | 稳定 |
| `omui.example.theming` | [examples/06-theming](https://github.com/meng-engine/omui/blob/main/examples/06-theming) | 稳定 |
| `omui.example.headless-and-agent` | [examples/07-headless-and-agent](https://github.com/meng-engine/omui/blob/main/examples/07-headless-and-agent) | 稳定 |
| `omui.example.markdown-viewer` | [examples/08-markdown-viewer](https://github.com/meng-engine/omui/blob/main/examples/08-markdown-viewer) | 稳定 |
| `omui.example.markdown-stream` | [examples/09-markdown-stream](https://github.com/meng-engine/omui/blob/main/examples/09-markdown-stream) | 稳定 |
| `omui.example.canvas-basics` | [examples/10-canvas-basics](https://github.com/meng-engine/omui/blob/main/examples/10-canvas-basics) | 稳定 |
| `omui.example.notes` | [examples/12-notes](https://github.com/meng-engine/omui/blob/main/examples/12-notes) | 稳定 |

### magent

| 包 | 目录 | 标注 |
|---|---|---|
| `meng.agent.control` | [modules/projects/magent/modules/control](https://github.com/meng-engine/magent/blob/main/modules/control) | 稳定 |
| `meng.agent` | [modules/projects/magent](https://github.com/meng-engine/magent/blob/main/) | 稳定 |
| `meng.agent.cts` | [modules/projects/magent/modules/cts](https://github.com/meng-engine/magent/blob/main/modules/cts) | 稳定 |
| `meng.agent.devtools` | [modules/projects/magent/tools/devtools](https://github.com/meng-engine/magent/blob/main/tools/devtools) | 稳定 |

### 构建插件（mcpp）

| 包 | 目录 | 标注 |
|---|---|---|
| `omui.build` | [mcpp/build](https://github.com/meng-engine/omui/blob/main/tools/build) | 稳定 |

### mstudio

| 包 | 目录 | 标注 |
|---|---|---|
| `mstudio` | [modules/projects/mstudio](https://github.com/meng-engine/mstudio/blob/main/) | 预览 |
| `mstudio.designer` | [modules/projects/mstudio/designer](https://github.com/meng-engine/mstudio/blob/main/modules/designer) | 预览 |
| `mstudio.assets` | [modules/projects/mstudio/modules/assets](https://github.com/meng-engine/mstudio/blob/main/modules/modules/assets) | 预览 |
| `mstudio.editors` | [modules/projects/mstudio/modules/editors](https://github.com/meng-engine/mstudio/blob/main/modules/modules/editors) | 预览 |
| `mstudio.plugin.cts` | [modules/projects/mstudio/modules/plugin/cts](https://github.com/meng-engine/mstudio/blob/main/modules/modules/plugin/cts) | 预览 |
| `mstudio.workspace` | [modules/projects/mstudio/workspace](https://github.com/meng-engine/mstudio/blob/main/modules/workspace) | 实验 |
| `mstudio.cli` | [modules/projects/mstudio/tools/cli](https://github.com/meng-engine/mstudio/blob/main/tools/cli) | 预览 |
| `mstudio.devhost` | [modules/projects/mstudio/tools/devhost](https://github.com/meng-engine/mstudio/blob/main/tools/devhost) | 稳定 |
| `mstudio.player` | [modules/projects/mstudio/tools/player](https://github.com/meng-engine/mstudio/blob/main/tools/player) | 预览 |
| `mstudio.example.live_design` | [modules/projects/mstudio/examples/live-design](https://github.com/meng-engine/mstudio/blob/main/examples/live-design) | 稳定 |
| `mstudio.devtools` | [modules/projects/mstudio/tools/devtools](https://github.com/meng-engine/mstudio/blob/main/tools/devtools) | 预览 |

### oweb

| 包 | 目录 | 标注 |
|---|---|---|
| `oweb` | [modules/projects/oweb](https://github.com/meng-engine/oweb/blob/main/) | 预览 |
| `oweb.shell` | [modules/projects/oweb/shell](https://github.com/meng-engine/oweb/blob/main/modules/shell) | 预览 |
| `oweb.reader` | [modules/projects/oweb/reader](https://github.com/meng-engine/oweb/blob/main/modules/reader) | 预览 |
| `oweb.rules` | [modules/projects/oweb/rules](https://github.com/meng-engine/oweb/blob/main/modules/rules) | 预览 |
| `oweb.devtools` | [modules/projects/oweb/tools/devtools](https://github.com/meng-engine/oweb/blob/main/tools/devtools) | 预览 |

### 作品（showcase）

| 包 | 目录 | 标注 |
|---|---|---|
| `showcase.devtools` | [showcase/tools/devtools](https://github.com/meng-engine/showcase/blob/main/tools/devtools) | 预览 |
| `showcase.fighting` | [showcase/fighting](https://github.com/meng-engine/showcase/blob/main/works/fighting) | 实验 |
| `showcase.fighting.headless` | [showcase/fighting/headless](https://github.com/meng-engine/showcase/blob/main/works/fighting/headless) | 实验 |
| `omui.gallery.markdown_wall` | [showcase/markdown-wall](https://github.com/meng-engine/omui/blob/main/gallery/markdown-wall) | 预览 |
| `showcase.promo_video` | [showcase/promo-video](https://github.com/meng-engine/showcase/blob/main/works/promo-video) | 预览 |
| `omui.gallery.style_gallery` | [showcase/style-gallery](https://github.com/meng-engine/omui/blob/main/gallery/style-gallery) | 预览 |
| `showcase.widget_breakout` | [showcase/widget-breakout](https://github.com/meng-engine/showcase/blob/main/works/widget-breakout) | 预览 |
| `showcase.widget_breakout.headless` | [showcase/widget-breakout/headless](https://github.com/meng-engine/showcase/blob/main/works/widget-breakout/headless) | 预览 |
| `showcase.kiln` | [showcase/kiln](https://github.com/meng-engine/showcase/blob/main/works/kiln) | 预览 |
| `showcase.kiln.window` | [showcase/kiln/window](https://github.com/meng-engine/showcase/blob/main/works/kiln/window) | 预览 |
| `showcase.quay` | [showcase/quay](https://github.com/meng-engine/showcase/blob/main/works/quay) | 预览 |
| `showcase.quay.play` | [showcase/quay/play](https://github.com/meng-engine/showcase/blob/main/works/quay/play) | 预览 |
| `showcase.quay.window` | [showcase/quay/window](https://github.com/meng-engine/showcase/blob/main/works/quay/window) | 预览 |
| `showcase.glade.headless` | [showcase/glade/headless](https://github.com/meng-engine/showcase/blob/main/works/glade/headless) | 实验 |
| `showcase.swarm.headless` | [showcase/swarm/headless](https://github.com/meng-engine/showcase/blob/main/works/swarm/headless) | 实验 |
| `showcase.swarm.window` | [showcase/swarm/window](https://github.com/meng-engine/showcase/blob/main/works/swarm/window) | 实验 |

### 官网

| 包 | 目录 | 标注 |
|---|---|---|
| `site.devtools` | [site/tools/devtools](../../tools/devtools) | 预览 |
| `site` | [site](../../.) | 预览 |

### 仓库测试

| 包 | 目录 | 标注 |
|---|---|---|
| `showcase.bench` | [tests/bench](https://github.com/meng-engine/showcase/blob/main/bench) | 稳定 |
| `showcase.bench.competitors` | [tests/bench/competitors](https://github.com/meng-engine/showcase/blob/main/bench/competitors) | 稳定 |
| `showcase.bench.competitors.apps` | [tests/bench/competitors/apps](https://github.com/meng-engine/showcase/blob/main/bench/competitors/apps) | 稳定 |
| `showcase.bench.formula` | [tests/bench/competitors/formula](https://github.com/meng-engine/showcase/blob/main/bench/competitors/formula) | 稳定 |
| `omui.size.terminal` | [tests/size/terminal](https://github.com/meng-engine/omui/blob/main/tests/size/terminal) | 预览 |
| `omui.size.terminal-agent` | [tests/size/terminal-agent](https://github.com/meng-engine/omui/blob/main/tests/size/terminal-agent) | 预览 |
| `omui.size.yard` | [tests/size/yard](https://github.com/meng-engine/mrender/blob/main/tests/size/yard) | 稳定 |
| `mlibs.features` | [tests/features](https://github.com/meng-engine/mlibs/blob/main/tests/features) | 稳定 |
| `acme.plugins` | [tests/plugins](https://github.com/meng-engine/omui/blob/main/tests/plugins) | 稳定 |

### 仓库工具

| 包 | 目录 | 标注 |
|---|---|---|
| `mlibs.devtools` | [tools/devtools](https://github.com/meng-engine/mlibs/blob/main/tools/devtools) | 稳定 |

由仓库工具（mlibs.devtools）的 `docs` 命令从每个包的 manifest 生成，不要手改。
