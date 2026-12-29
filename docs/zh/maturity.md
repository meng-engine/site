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
| omui | 30 | 14 | 2 |
| hanim | 3 | 6 | 2 |
| mrender | 10 | 12 | 1 |
| meng | 2 | 21 | 4 |
| gongfu | 0 | 0 | 6 |
| mlibs | 35 | 14 | 1 |
| 例子 | 11 | 0 | 0 |
| magent | 4 | 0 | 1 |
| 构建插件（mcpp） | 1 | 0 | 0 |
| mstudio | 2 | 13 | 3 |
| oweb | 0 | 5 | 0 |
| 作品（showcase） | 0 | 9 | 5 |
| 官网 | 0 | 2 | 0 |
| 仓库测试 | 7 | 2 | 0 |
| 仓库工具 | 1 | 0 | 0 |
| workbench | 0 | 4 | 0 |

### omui

| 包 | 目录 | 标注 |
|---|---|---|
| `omui.abi` | [modules/projects/omui/modules/abi](https://github.com/meng-engine/omui/blob/main/modules/abi) | 稳定 |
| `omui.accessibility` | [modules/projects/omui/modules/accessibility](https://github.com/meng-engine/omui/blob/main/modules/accessibility) | 稳定 |
| `omui.accessibility.bridge` | [modules/projects/omui/modules/accessibility/bridge](https://github.com/meng-engine/omui/blob/main/modules/accessibility/bridge) | 稳定 |
| `omui.agent` | [modules/projects/omui/modules/agent](https://github.com/meng-engine/omui/blob/main/modules/agent) | 稳定 |
| `omui.app` | [modules/projects/omui/modules/app](https://github.com/meng-engine/omui/blob/main/modules/app) | 预览 |
| `omui.app.view` | [modules/projects/omui/modules/app/view](https://github.com/meng-engine/omui/blob/main/modules/app/view) | 预览 |
| `omui.core` | [modules/projects/omui](https://github.com/meng-engine/omui/blob/main/) | 稳定 |
| `omui.sdk` | [modules/projects/omui/modules/sdk](https://github.com/meng-engine/omui/blob/main/modules/sdk) | 稳定 |
| `omui.expr` | [modules/projects/omui/modules/expr](https://github.com/meng-engine/omui/blob/main/modules/expr) | 稳定 |
| `omui.host.headless` | [modules/projects/omui/modules/host/headless](https://github.com/meng-engine/omui/blob/main/modules/host/headless) | 稳定 |
| `omui.host.terminal` | [modules/projects/omui/modules/host/terminal](https://github.com/meng-engine/omui/blob/main/modules/host/terminal) | 预览 |
| `omui.host.android` | [modules/projects/omui/modules/host/android](https://github.com/meng-engine/omui/blob/main/modules/host/android) | 预览 |
| `omui.host.desktop` | [modules/projects/omui/modules/host/desktop](https://github.com/meng-engine/omui/blob/main/modules/host/desktop) | 稳定 |
| `omui.host.desktop.cts` | [modules/projects/omui/modules/host/desktop/cts](https://github.com/meng-engine/omui/blob/main/modules/host/desktop/cts) | 预览 |
| `omui.host.sdl3` | [modules/projects/omui/modules/host/sdl3](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3) | 稳定 |
| `omui.host.opensal` | [modules/projects/omui/modules/host/opensal](https://github.com/meng-engine/omui/blob/main/modules/host/opensal) | 预览 |
| `omui.host.opensal.gpu` | [modules/projects/omui/modules/host/opensal/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/opensal/gpu) | 实验 |
| `omui.host.sdl3.gpu` | [modules/projects/omui/modules/host/sdl3/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3/gpu) | 稳定 |
| `omui.host.web` | [modules/projects/omui/modules/host/web](https://github.com/meng-engine/omui/blob/main/modules/host/web) | 稳定 |
| `omui.native` | [modules/projects/omui/modules/native](https://github.com/meng-engine/omui/blob/main/modules/native) | 稳定 |
| `omui.player` | [modules/projects/omui/modules/player](https://github.com/meng-engine/omui/blob/main/modules/player) | 稳定 |
| `omui.player.cts` | [modules/projects/omui/modules/player/cts](https://github.com/meng-engine/omui/blob/main/modules/player/cts) | 稳定 |
| `omui.reflect` | [modules/projects/omui/modules/reflect](https://github.com/meng-engine/omui/blob/main/modules/reflect) | 实验 |
| `omui.theme` | [modules/projects/omui/modules/theme](https://github.com/meng-engine/omui/blob/main/modules/theme) | 稳定 |
| `omui.viewdoc` | [modules/projects/omui/modules/viewdoc](https://github.com/meng-engine/omui/blob/main/modules/viewdoc) | 稳定 |
| `omui.ui.base` | [modules/projects/omui/modules/components/base](https://github.com/meng-engine/omui/blob/main/modules/components/base) | 稳定 |
| `omui.ui.canvas` | [modules/projects/omui/modules/components/canvas](https://github.com/meng-engine/omui/blob/main/modules/components/canvas) | 稳定 |
| `omui.ui.curve` | [modules/projects/omui/modules/components/curve](https://github.com/meng-engine/omui/blob/main/modules/components/curve) | 预览 |
| `omui.ui.text_grid` | [modules/projects/omui/modules/components/text_grid](https://github.com/meng-engine/omui/blob/main/modules/components/text_grid) | 预览 |
| `omui.ui.graph` | [modules/projects/omui/modules/components/graph](https://github.com/meng-engine/omui/blob/main/modules/components/graph) | 预览 |
| `omui.ui.viewport` | [modules/projects/omui/modules/components/viewport](https://github.com/meng-engine/omui/blob/main/modules/components/viewport) | 预览 |
| `omui.ui.manipulate` | [modules/projects/omui/modules/components/manipulate](https://github.com/meng-engine/omui/blob/main/modules/components/manipulate) | 预览 |
| `omui.ui.markdown` | [modules/projects/omui/modules/components/markdown](https://github.com/meng-engine/omui/blob/main/modules/components/markdown) | 稳定 |
| `omui.ui.timeline` | [modules/projects/omui/modules/components/timeline](https://github.com/meng-engine/omui/blob/main/modules/components/timeline) | 稳定 |
| `omui.lang` | [modules/projects/omui/modules/lang](https://github.com/meng-engine/omui/blob/main/modules/lang) | 稳定 |
| `omui.lang.js` | [modules/projects/omui/modules/lang/js](https://github.com/meng-engine/omui/blob/main/modules/lang/js) | 稳定 |
| `omui.lang.ts` | [modules/projects/omui/modules/lang/ts](https://github.com/meng-engine/omui/blob/main/modules/lang/ts) | 稳定 |
| `omui.cli` | [modules/projects/omui/apps/omui](https://github.com/meng-engine/omui/blob/main/apps/omui) | 稳定 |
| `omui.devtools` | [modules/projects/omui/tools/devtools](https://github.com/meng-engine/omui/blob/main/tools/devtools) | 稳定 |
| `omui.gen` | [modules/projects/omui/apps/omui-gen](https://github.com/meng-engine/omui/blob/main/apps/omui-gen) | 稳定 |
| `omui.mcp` | [modules/projects/omui/apps/omui-mcp](https://github.com/meng-engine/omui/blob/main/apps/omui-mcp) | 稳定 |
| `omui.entry.player` | [modules/projects/omui/apps/omui-player](https://github.com/meng-engine/omui/blob/main/apps/omui-player) | 稳定 |
| `omui.entry.launcher` | [modules/projects/omui/apps/omui-launch](https://github.com/meng-engine/omui/blob/main/apps/omui-launch) | 预览 |
| `omui.cts` | [modules/projects/omui/modules/cts](https://github.com/meng-engine/omui/blob/main/modules/cts) | 稳定 |
| `omui.gallery.markdown_wall` | [modules/projects/omui/apps/markdown-wall](https://github.com/meng-engine/omui/blob/main/apps/markdown-wall) | 预览 |
| `omui.gallery.style_gallery` | [modules/projects/omui/apps/style-gallery](https://github.com/meng-engine/omui/blob/main/apps/style-gallery) | 预览 |

### hanim

| 包 | 目录 | 标注 |
|---|---|---|
| `sunrisepeak.hanim` | [modules/projects/hanim](https://github.com/Sunrisepeak/hanim/blob/main/) | 稳定 |
| `sunrisepeak.hanim.visual` | [modules/projects/hanim/modules/visual](https://github.com/Sunrisepeak/hanim/blob/main/modules/visual) | 稳定 |
| `sunrisepeak.hanim.document` | [modules/projects/hanim/modules/document](https://github.com/Sunrisepeak/hanim/blob/main/modules/document) | 预览 |
| `sunrisepeak.hanim.scene` | [modules/projects/hanim/modules/scene](https://github.com/Sunrisepeak/hanim/blob/main/modules/scene) | 实验 |
| `sunrisepeak.hanim.math` | [modules/projects/hanim/modules/math](https://github.com/Sunrisepeak/hanim/blob/main/modules/math) | 实验 |
| `sunrisepeak.hanim.rhi` | [modules/projects/hanim/modules/rhi](https://github.com/Sunrisepeak/hanim/blob/main/modules/rhi) | 预览 |
| `sunrisepeak.hanim.studio` | [modules/projects/hanim/apps/hanim](https://github.com/Sunrisepeak/hanim/blob/main/apps/hanim) | 预览 |
| `sunrisepeak.hanim.player` | [modules/projects/hanim/apps/player](https://github.com/Sunrisepeak/hanim/blob/main/apps/player) | 预览 |
| `sunrisepeak.hanim.skeleton` | [modules/projects/hanim/modules/skeleton](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton) | 预览 |
| `sunrisepeak.hanim.skeleton.cts` | [modules/projects/hanim/modules/skeleton/cts](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton/cts) | 预览 |
| `sunrisepeak.hanim.devtools` | [modules/projects/hanim/tools/devtools](https://github.com/Sunrisepeak/hanim/blob/main/tools/devtools) | 稳定 |

### mrender

| 包 | 目录 | 标注 |
|---|---|---|
| `mrender` | [modules/projects/mrender](https://github.com/meng-engine/mrender/blob/main/) | 稳定 |
| `mrender.text` | [modules/projects/mrender/modules/text](https://github.com/meng-engine/mrender/blob/main/modules/text) | 稳定 |
| `mrender.graph` | [modules/projects/mrender/modules/graph](https://github.com/meng-engine/mrender/blob/main/modules/graph) | 稳定 |
| `mrender.cts` | [modules/projects/mrender/modules/cts](https://github.com/meng-engine/mrender/blob/main/modules/cts) | 稳定 |
| `mrender.cells` | [modules/projects/mrender/modules/cells](https://github.com/meng-engine/mrender/blob/main/modules/cells) | 预览 |
| `mrender.film` | [modules/projects/mrender/modules/film](https://github.com/meng-engine/mrender/blob/main/modules/film) | 预览 |
| `mrender.frame` | [modules/projects/mrender/modules/frame](https://github.com/meng-engine/mrender/blob/main/modules/frame) | 稳定 |
| `mrender.scene` | [modules/projects/mrender/modules/scene](https://github.com/meng-engine/mrender/blob/main/modules/scene) | 预览 |
| `mrender.mesh` | [modules/projects/mrender/modules/mesh](https://github.com/meng-engine/mrender/blob/main/modules/mesh) | 预览 |
| `mrender.overlay` | [modules/projects/mrender/modules/overlay](https://github.com/meng-engine/mrender/blob/main/modules/overlay) | 预览 |
| `mrender.overlay.gpu` | [modules/projects/mrender/modules/overlay/gpu](https://github.com/meng-engine/mrender/blob/main/modules/overlay/gpu) | 预览 |
| `mrender.particle` | [modules/projects/mrender/modules/particle](https://github.com/meng-engine/mrender/blob/main/modules/particle) | 预览 |
| `mrender.particle.gpu` | [modules/projects/mrender/modules/particle/gpu](https://github.com/meng-engine/mrender/blob/main/modules/particle/gpu) | 预览 |
| `mrender.mesh.gpu` | [modules/projects/mrender/modules/mesh/gpu](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu) | 预览 |
| `mrender.mesh.gpu.cts` | [modules/projects/mrender/modules/mesh/gpu/cts](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu/cts) | 预览 |
| `mrender.asset` | [modules/projects/mrender/modules/asset](https://github.com/meng-engine/mrender/blob/main/modules/asset) | 预览 |
| `mrender.effect` | [modules/projects/mrender/modules/effect](https://github.com/meng-engine/mrender/blob/main/modules/effect) | 稳定 |
| `mrender.rhi.sdl` | [modules/projects/mrender/modules/rhi/sdl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/sdl) | 稳定 |
| `mrender.rhi.vulkan` | [modules/projects/mrender/modules/rhi/vulkan](https://github.com/meng-engine/mrender/blob/main/modules/rhi/vulkan) | 实验 |
| `mrender.tool` | [modules/projects/mrender/apps/mrender](https://github.com/meng-engine/mrender/blob/main/apps/mrender) | 预览 |
| `mrender.rhi.webgpu` | [modules/projects/mrender/modules/rhi/webgpu](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgpu) | 稳定 |
| `mrender.rhi.webgl` | [modules/projects/mrender/modules/rhi/webgl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgl) | 稳定 |
| `mrender.devtools` | [modules/projects/mrender/tools/devtools](https://github.com/meng-engine/mrender/blob/main/tools/devtools) | 稳定 |

### meng

| 包 | 目录 | 标注 |
|---|---|---|
| `meng.dynamics` | [modules/projects/meng/modules/kernel/dynamics](https://github.com/meng-engine/meng/blob/main/modules/kernel/dynamics) | 预览 |
| `meng.cellular` | [modules/projects/meng/modules/kernel/cellular](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular) | 预览 |
| `meng.matter` | [modules/projects/meng/modules/kernel/matter](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter) | 预览 |
| `meng.particles` | [modules/projects/meng/modules/kernel/particles](https://github.com/meng-engine/meng/blob/main/modules/kernel/particles) | 实验 |
| `meng.field` | [modules/projects/meng/modules/kernel/field](https://github.com/meng-engine/meng/blob/main/modules/kernel/field) | 实验 |
| `meng.matter.cts` | [modules/projects/meng/modules/kernel/matter/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/cts) | 预览 |
| `meng.matter.lab` | [modules/projects/meng/modules/kernel/matter/lab](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/lab) | 预览 |
| `meng.cellular.present` | [modules/projects/meng/modules/kernel/cellular/present](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/present) | 预览 |
| `meng.cellular.rhi` | [modules/projects/meng/modules/kernel/cellular/rhi](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi) | 预览 |
| `meng.cellular.rhi.cts` | [modules/projects/meng/modules/kernel/cellular/rhi/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi/cts) | 预览 |
| `meng.audio` | [modules/projects/meng/modules/kernel/audio](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio) | 预览 |
| `meng.audio.device` | [modules/projects/meng/modules/kernel/audio/device](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/device) | 预览 |
| `meng.video` | [modules/projects/meng/modules/kernel/video](https://github.com/meng-engine/meng/blob/main/modules/kernel/video) | 预览 |
| `meng.video.webm` | [modules/projects/meng/modules/kernel/video/webm](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/webm) | 预览 |
| `meng.video.tool` | [modules/projects/meng/modules/kernel/video/tool](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/tool) | 预览 |
| `meng.audio.timeline` | [modules/projects/meng/modules/kernel/audio/timeline](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/timeline) | 预览 |
| `meng.cli` | [modules/projects/meng/apps/meng](https://github.com/meng-engine/meng/blob/main/apps/meng) | 实验 |
| `meng.inspector` | [modules/projects/meng/apps/meng-inspector](https://github.com/meng-engine/meng/blob/main/apps/meng-inspector) | 稳定 |
| `meng.audition` | [modules/projects/meng/modules/audition](https://github.com/meng-engine/meng/blob/main/modules/audition) | 实验 |
| `meng.world` | [modules/projects/meng/modules/game/world](https://github.com/meng-engine/meng/blob/main/modules/game/world) | 预览 |
| `meng.runtime` | [modules/projects/meng/modules/game/runtime](https://github.com/meng-engine/meng/blob/main/modules/game/runtime) | 预览 |
| `meng.playtest` | [modules/projects/meng/modules/game/playtest](https://github.com/meng-engine/meng/blob/main/modules/game/playtest) | 预览 |
| `meng.input` | [modules/projects/meng/modules/game/input](https://github.com/meng-engine/meng/blob/main/modules/game/input) | 预览 |
| `meng.ui` | [modules/projects/meng/modules/game/ui](https://github.com/meng-engine/meng/blob/main/modules/game/ui) | 预览 |
| `meng.nav` | [modules/projects/meng/modules/game/nav](https://github.com/meng-engine/meng/blob/main/modules/game/nav) | 预览 |
| `meng.nav.cts` | [modules/projects/meng/modules/game/nav/cts](https://github.com/meng-engine/meng/blob/main/modules/game/nav/cts) | 预览 |
| `meng.devtools` | [modules/projects/meng/tools/devtools](https://github.com/meng-engine/meng/blob/main/tools/devtools) | 稳定 |

### gongfu

| 包 | 目录 | 标注 |
|---|---|---|
| `gongfu` | [modules/projects/gongfu](https://github.com/meng-engine/gongfu/blob/main/) | 实验 |
| `gongfu.data` | [modules/projects/gongfu/modules/data](https://github.com/meng-engine/gongfu/blob/main/modules/data) | 实验 |
| `gongfu.present2d` | [modules/projects/gongfu/modules/present2d](https://github.com/meng-engine/gongfu/blob/main/modules/present2d) | 实验 |
| `gongfu.rules` | [modules/projects/gongfu/modules/rules](https://github.com/meng-engine/gongfu/blob/main/modules/rules) | 实验 |
| `gongfu.studio` | [modules/projects/gongfu/apps/gongfu-studio](https://github.com/meng-engine/gongfu/blob/main/apps/gongfu-studio) | 实验 |
| `gongfu.devtools` | [modules/projects/gongfu/tools/devtools](https://github.com/meng-engine/gongfu/blob/main/tools/devtools) | 实验 |

### mlibs

| 包 | 目录 | 标注 |
|---|---|---|
| `mlibs.ops` | [modules/base/ops](https://github.com/meng-engine/mlibs/blob/main/modules/base/ops) | 稳定 |
| `mlibs.build` | [modules/base/build](https://github.com/meng-engine/mlibs/blob/main/modules/base/build) | 稳定 |
| `mlibs.compose` | [modules/base/compose](https://github.com/meng-engine/mlibs/blob/main/modules/base/compose) | 预览 |
| `mlibs.cts` | [modules/base/cts](https://github.com/meng-engine/mlibs/blob/main/modules/base/cts) | 稳定 |
| `mlibs.delivery` | [modules/base/delivery](https://github.com/meng-engine/mlibs/blob/main/modules/base/delivery) | 预览 |
| `mlibs.expr` | [modules/base/expr](https://github.com/meng-engine/mlibs/blob/main/modules/base/expr) | 稳定 |
| `mlibs.dynamics` | [modules/base/dynamics](https://github.com/meng-engine/mlibs/blob/main/modules/base/dynamics) | 预览 |
| `mlibs.geom` | [modules/base/geom](https://github.com/meng-engine/mlibs/blob/main/modules/base/geom) | 稳定 |
| `mlibs.shape` | [modules/base/shape](https://github.com/meng-engine/mlibs/blob/main/modules/base/shape) | 实验 |
| `mlibs.http` | [modules/base/http](https://github.com/meng-engine/mlibs/blob/main/modules/base/http) | 预览 |
| `mlibs.crypto` | [modules/base/crypto](https://github.com/meng-engine/mlibs/blob/main/modules/base/crypto) | 预览 |
| `mlibs.signal` | [modules/base/signal](https://github.com/meng-engine/mlibs/blob/main/modules/base/signal) | 预览 |
| `mlibs.image` | [modules/base/image](https://github.com/meng-engine/mlibs/blob/main/modules/base/image) | 稳定 |
| `mlibs.input` | [modules/base/input](https://github.com/meng-engine/mlibs/blob/main/modules/base/input) | 稳定 |
| `mlibs.json` | [modules/base/json](https://github.com/meng-engine/mlibs/blob/main/modules/base/json) | 稳定 |
| `mlibs.lottie` | [modules/base/lottie](https://github.com/meng-engine/mlibs/blob/main/modules/base/lottie) | 预览 |
| `mlibs.project` | [modules/base/project](https://github.com/meng-engine/mlibs/blob/main/modules/base/project) | 预览 |
| `mlibs.ts` | [modules/base/ts](https://github.com/meng-engine/mlibs/blob/main/modules/base/ts) | 稳定 |
| `mlibs.schema` | [modules/base/schema](https://github.com/meng-engine/mlibs/blob/main/modules/base/schema) | 预览 |
| `mlibs.schema.tool` | [modules/base/schema/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/schema/tool) | 预览 |
| `mlibs.xdef` | [modules/base/xdef](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef) | 稳定 |
| `mlibs.xdef.tool` | [modules/base/xdef/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef/tool) | 预览 |
| `mlibs.math` | [modules/base/math](https://github.com/meng-engine/mlibs/blob/main/modules/base/math) | 稳定 |
| `mlibs.memory` | [modules/base/memory](https://github.com/meng-engine/mlibs/blob/main/modules/base/memory) | 稳定 |
| `mlibs.pipeline` | [modules/base/pipeline](https://github.com/meng-engine/mlibs/blob/main/modules/base/pipeline) | 稳定 |
| `mcpplibs.mpal` | [modules/base/mpal](https://github.com/meng-engine/mpal/blob/main/) | 预览 |
| `mlibs.simulation` | [modules/base/simulation](https://github.com/meng-engine/mlibs/blob/main/modules/base/simulation) | 稳定 |
| `mlibs.statechart` | [modules/base/statechart](https://github.com/meng-engine/mlibs/blob/main/modules/base/statechart) | 预览 |
| `mlibs.svg` | [modules/base/svg](https://github.com/meng-engine/mlibs/blob/main/modules/base/svg) | 预览 |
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
| `mlibs.text.fonts.stix` | [modules/content/text/fonts/stix](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/stix) | 稳定 |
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
| `meng.agent.openbus` | [modules/projects/magent/modules/openbus](https://github.com/meng-engine/magent/blob/main/modules/openbus) | 实验 |
| `meng.agent.devtools` | [modules/projects/magent/tools/devtools](https://github.com/meng-engine/magent/blob/main/tools/devtools) | 稳定 |

### 构建插件（mcpp）

| 包 | 目录 | 标注 |
|---|---|---|
| `omui.build` | [mcpp/build](https://github.com/meng-engine/omui/blob/main/tools/build) | 稳定 |

### mstudio

| 包 | 目录 | 标注 |
|---|---|---|
| `mstudio` | [modules/projects/mstudio](https://github.com/meng-engine/mstudio/blob/main/) | 预览 |
| `mstudio.designer` | [modules/projects/mstudio/modules/designer](https://github.com/meng-engine/mstudio/blob/main/modules/designer) | 预览 |
| `mstudio.assets` | [modules/projects/mstudio/modules/assets](https://github.com/meng-engine/mstudio/blob/main/modules/assets) | 预览 |
| `mstudio.vector` | [modules/projects/mstudio/modules/vector](https://github.com/meng-engine/mstudio/blob/main/modules/vector) | 预览 |
| `mstudio.part` | [modules/projects/mstudio/modules/part](https://github.com/meng-engine/mstudio/blob/main/modules/part) | 实验 |
| `mstudio.editors` | [modules/projects/mstudio/modules/editors](https://github.com/meng-engine/mstudio/blob/main/modules/editors) | 预览 |
| `mstudio.project` | [modules/projects/mstudio/modules/project](https://github.com/meng-engine/mstudio/blob/main/modules/project) | 预览 |
| `mstudio.plugin.cts` | [modules/projects/mstudio/modules/plugin/cts](https://github.com/meng-engine/mstudio/blob/main/modules/plugin/cts) | 预览 |
| `mstudio.workspace` | [modules/projects/mstudio/modules/workspace](https://github.com/meng-engine/mstudio/blob/main/modules/workspace) | 实验 |
| `mstudio.cli` | [modules/projects/mstudio/apps/mstudio](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio) | 预览 |
| `mstudio.devhost` | [modules/projects/mstudio/apps/mstudio-devhost](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-devhost) | 稳定 |
| `mstudio.player` | [modules/projects/mstudio/apps/mstudio-player](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-player) | 预览 |
| `mstudio.page` | [modules/projects/mstudio/apps/mstudio-page](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-page) | 实验 |
| `mstudio.example.live_design` | [modules/projects/mstudio/examples/live-design](https://github.com/meng-engine/mstudio/blob/main/examples/live-design) | 稳定 |
| `mstudio.example.one_dot` | [modules/projects/mstudio/examples/one-dot](https://github.com/meng-engine/mstudio/blob/main/examples/one-dot) | 预览 |
| `mstudio.example.status_bar` | [modules/projects/mstudio/examples/status-bar](https://github.com/meng-engine/mstudio/blob/main/examples/status-bar) | 预览 |
| `mstudio.example.tables` | [modules/projects/mstudio/examples/tables](https://github.com/meng-engine/mstudio/blob/main/examples/tables) | 预览 |
| `mstudio.devtools` | [modules/projects/mstudio/tools/devtools](https://github.com/meng-engine/mstudio/blob/main/tools/devtools) | 预览 |

### oweb

| 包 | 目录 | 标注 |
|---|---|---|
| `oweb` | [modules/projects/oweb](https://github.com/meng-engine/oweb/blob/main/) | 预览 |
| `oweb.shell` | [modules/projects/oweb/modules/shell](https://github.com/meng-engine/oweb/blob/main/modules/shell) | 预览 |
| `oweb.reader` | [modules/projects/oweb/modules/reader](https://github.com/meng-engine/oweb/blob/main/modules/reader) | 预览 |
| `oweb.rules` | [modules/projects/oweb/modules/rules](https://github.com/meng-engine/oweb/blob/main/modules/rules) | 预览 |
| `oweb.devtools` | [modules/projects/oweb/tools/devtools](https://github.com/meng-engine/oweb/blob/main/tools/devtools) | 预览 |

### 作品（showcase）

| 包 | 目录 | 标注 |
|---|---|---|
| `showcase.devtools` | [showcase/tools/devtools](https://github.com/meng-engine/showcase/blob/main/tools/devtools) | 预览 |
| `showcase.fighting` | [showcase/fighting](https://github.com/meng-engine/showcase/blob/main/apps/fighting) | 实验 |
| `showcase.fighting.headless` | [showcase/fighting/headless](https://github.com/meng-engine/showcase/blob/main/apps/fighting/headless) | 实验 |
| `showcase.promo_video` | [showcase/promo-video](https://github.com/meng-engine/showcase/blob/main/apps/promo-video) | 预览 |
| `showcase.widget_breakout` | [showcase/widget-breakout](https://github.com/meng-engine/showcase/blob/main/apps/widget-breakout) | 预览 |
| `showcase.widget_breakout.headless` | [showcase/widget-breakout/headless](https://github.com/meng-engine/showcase/blob/main/apps/widget-breakout/headless) | 预览 |
| `showcase.kiln` | [showcase/kiln](https://github.com/meng-engine/showcase/blob/main/apps/kiln) | 预览 |
| `showcase.kiln.window` | [showcase/kiln/window](https://github.com/meng-engine/showcase/blob/main/apps/kiln/window) | 预览 |
| `showcase.quay` | [showcase/quay](https://github.com/meng-engine/showcase/blob/main/apps/quay) | 预览 |
| `showcase.quay.play` | [showcase/quay/play](https://github.com/meng-engine/showcase/blob/main/apps/quay/play) | 预览 |
| `showcase.quay.window` | [showcase/quay/window](https://github.com/meng-engine/showcase/blob/main/apps/quay/window) | 预览 |
| `showcase.glade.headless` | [showcase/glade/headless](https://github.com/meng-engine/showcase/blob/main/apps/glade/headless) | 实验 |
| `showcase.swarm.headless` | [showcase/swarm/headless](https://github.com/meng-engine/showcase/blob/main/apps/swarm/headless) | 实验 |
| `showcase.swarm.window` | [showcase/swarm/window](https://github.com/meng-engine/showcase/blob/main/apps/swarm/window) | 实验 |

### 官网

| 包 | 目录 | 标注 |
|---|---|---|
| `site.devtools` | [site/tools/devtools](../../tools/devtools) | 预览 |
| `site` | [site](../../.) | 预览 |

### 仓库测试

| 包 | 目录 | 标注 |
|---|---|---|
| `showcase.bench` | [tests/bench](https://github.com/meng-engine/showcase/blob/main/tests/bench) | 稳定 |
| `showcase.bench.competitors` | [tests/bench/competitors](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors) | 稳定 |
| `showcase.bench.competitors.apps` | [tests/bench/competitors/apps](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors/apps) | 稳定 |
| `showcase.bench.formula` | [tests/bench/competitors/formula](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors/formula) | 稳定 |
| `omui.size.terminal` | [tests/size/terminal](https://github.com/meng-engine/omui/blob/main/tests/size/terminal) | 预览 |
| `omui.size.terminal-agent` | [tests/size/terminal-agent](https://github.com/meng-engine/omui/blob/main/tests/size/terminal-agent) | 预览 |
| `omui.size.yard` | [tests/size/yard](https://github.com/meng-engine/mrender/blob/main/tests/size/yard) | 稳定 |
| `mlibs.features` | [tests/features](https://github.com/meng-engine/mlibs/blob/main/tests/features) | 稳定 |
| `acme.plugins` | [tests/plugins](https://github.com/meng-engine/omui/blob/main/tests/plugins) | 稳定 |

### 仓库工具

| 包 | 目录 | 标注 |
|---|---|---|
| `mlibs.devtools` | [tools/devtools](https://github.com/meng-engine/mlibs/blob/main/tools/devtools) | 稳定 |

### workbench

| 包 | 目录 | 标注 |
|---|---|---|
| `workbench` | [modules/projects/workbench](https://github.com/meng-engine/workbench/blob/main/) | 预览 |
| `workbench.view` | [modules/projects/workbench/modules/view](https://github.com/meng-engine/workbench/blob/main/modules/view) | 预览 |
| `workbench.cts` | [modules/projects/workbench/modules/cts](https://github.com/meng-engine/workbench/blob/main/modules/cts) | 预览 |
| `workbench.devtools` | [modules/projects/workbench/tools/devtools](https://github.com/meng-engine/workbench/blob/main/tools/devtools) | 预览 |

由仓库工具（mlibs.devtools）的 `docs` 命令从每个包的 manifest 生成，不要手改。
