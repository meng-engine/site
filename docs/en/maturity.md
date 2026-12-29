# Maturity

Every package of omui 0.1 carries one of three labels in its manifest (`[package.metadata.openmui] maturity`; release plan §2.1, D-189). The label is a promise about the package's default public surface; quality and the stability of its interface are two separate things it speaks for.

| Label | Quality | Stability | Public claims | May be depended on by |
|---|---|---|---|---|
| **Stable** | every quality gate of the release (plan §8) | source-compatible within 0.1.x; specification-level names follow the specification's version | in the claims ledger | everything |
| **Preview** | every quality gate, within its stated scope — narrow and complete | the interface will change; each change is listed in the release notes | in the claims ledger, with its scope | preview, experimental packages and works |
| **Experimental** | the basic gate: it builds on every tier-1 platform, one headless check shows it holds, its README says its target and gap | none | none; it is on the [Experimental](experimental.md) page with its target and gap | experimental packages and works only |

A capability below its package's label is marked in its project's feature table and kept behind a feature. The lint (`maturity`) holds every library to depend by default only on packages at its label or above.

## By project

| Project | stable | preview | experimental |
|---|---|---|---|
| omui | 30 | 14 | 2 |
| hanim | 3 | 6 | 2 |
| mrender | 10 | 12 | 1 |
| meng | 2 | 21 | 4 |
| gongfu | 0 | 0 | 6 |
| mlibs | 35 | 14 | 1 |
| examples | 11 | 0 | 0 |
| magent | 4 | 0 | 1 |
| build plugins (mcpp) | 1 | 0 | 0 |
| mstudio | 2 | 13 | 3 |
| oweb | 0 | 5 | 0 |
| works (showcase) | 0 | 9 | 5 |
| site | 0 | 2 | 0 |
| repository tests | 7 | 2 | 0 |
| repository tools | 1 | 0 | 0 |
| workbench | 0 | 4 | 0 |

### omui

| Package | Directory | Label |
|---|---|---|
| `omui.abi` | [modules/projects/omui/modules/abi](https://github.com/meng-engine/omui/blob/main/modules/abi) | stable |
| `omui.accessibility` | [modules/projects/omui/modules/accessibility](https://github.com/meng-engine/omui/blob/main/modules/accessibility) | stable |
| `omui.accessibility.bridge` | [modules/projects/omui/modules/accessibility/bridge](https://github.com/meng-engine/omui/blob/main/modules/accessibility/bridge) | stable |
| `omui.agent` | [modules/projects/omui/modules/agent](https://github.com/meng-engine/omui/blob/main/modules/agent) | stable |
| `omui.app` | [modules/projects/omui/modules/app](https://github.com/meng-engine/omui/blob/main/modules/app) | preview |
| `omui.app.view` | [modules/projects/omui/modules/app/view](https://github.com/meng-engine/omui/blob/main/modules/app/view) | preview |
| `omui.core` | [modules/projects/omui](https://github.com/meng-engine/omui/blob/main/) | stable |
| `omui.sdk` | [modules/projects/omui/modules/sdk](https://github.com/meng-engine/omui/blob/main/modules/sdk) | stable |
| `omui.expr` | [modules/projects/omui/modules/expr](https://github.com/meng-engine/omui/blob/main/modules/expr) | stable |
| `omui.host.headless` | [modules/projects/omui/modules/host/headless](https://github.com/meng-engine/omui/blob/main/modules/host/headless) | stable |
| `omui.host.terminal` | [modules/projects/omui/modules/host/terminal](https://github.com/meng-engine/omui/blob/main/modules/host/terminal) | preview |
| `omui.host.android` | [modules/projects/omui/modules/host/android](https://github.com/meng-engine/omui/blob/main/modules/host/android) | preview |
| `omui.host.desktop` | [modules/projects/omui/modules/host/desktop](https://github.com/meng-engine/omui/blob/main/modules/host/desktop) | stable |
| `omui.host.desktop.cts` | [modules/projects/omui/modules/host/desktop/cts](https://github.com/meng-engine/omui/blob/main/modules/host/desktop/cts) | preview |
| `omui.host.sdl3` | [modules/projects/omui/modules/host/sdl3](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3) | stable |
| `omui.host.opensal` | [modules/projects/omui/modules/host/opensal](https://github.com/meng-engine/omui/blob/main/modules/host/opensal) | preview |
| `omui.host.opensal.gpu` | [modules/projects/omui/modules/host/opensal/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/opensal/gpu) | experimental |
| `omui.host.sdl3.gpu` | [modules/projects/omui/modules/host/sdl3/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3/gpu) | stable |
| `omui.host.web` | [modules/projects/omui/modules/host/web](https://github.com/meng-engine/omui/blob/main/modules/host/web) | stable |
| `omui.native` | [modules/projects/omui/modules/native](https://github.com/meng-engine/omui/blob/main/modules/native) | stable |
| `omui.player` | [modules/projects/omui/modules/player](https://github.com/meng-engine/omui/blob/main/modules/player) | stable |
| `omui.player.cts` | [modules/projects/omui/modules/player/cts](https://github.com/meng-engine/omui/blob/main/modules/player/cts) | stable |
| `omui.reflect` | [modules/projects/omui/modules/reflect](https://github.com/meng-engine/omui/blob/main/modules/reflect) | experimental |
| `omui.theme` | [modules/projects/omui/modules/theme](https://github.com/meng-engine/omui/blob/main/modules/theme) | stable |
| `omui.viewdoc` | [modules/projects/omui/modules/viewdoc](https://github.com/meng-engine/omui/blob/main/modules/viewdoc) | stable |
| `omui.ui.base` | [modules/projects/omui/modules/components/base](https://github.com/meng-engine/omui/blob/main/modules/components/base) | stable |
| `omui.ui.canvas` | [modules/projects/omui/modules/components/canvas](https://github.com/meng-engine/omui/blob/main/modules/components/canvas) | stable |
| `omui.ui.curve` | [modules/projects/omui/modules/components/curve](https://github.com/meng-engine/omui/blob/main/modules/components/curve) | preview |
| `omui.ui.text_grid` | [modules/projects/omui/modules/components/text_grid](https://github.com/meng-engine/omui/blob/main/modules/components/text_grid) | preview |
| `omui.ui.graph` | [modules/projects/omui/modules/components/graph](https://github.com/meng-engine/omui/blob/main/modules/components/graph) | preview |
| `omui.ui.viewport` | [modules/projects/omui/modules/components/viewport](https://github.com/meng-engine/omui/blob/main/modules/components/viewport) | preview |
| `omui.ui.manipulate` | [modules/projects/omui/modules/components/manipulate](https://github.com/meng-engine/omui/blob/main/modules/components/manipulate) | preview |
| `omui.ui.markdown` | [modules/projects/omui/modules/components/markdown](https://github.com/meng-engine/omui/blob/main/modules/components/markdown) | stable |
| `omui.ui.timeline` | [modules/projects/omui/modules/components/timeline](https://github.com/meng-engine/omui/blob/main/modules/components/timeline) | stable |
| `omui.lang` | [modules/projects/omui/modules/lang](https://github.com/meng-engine/omui/blob/main/modules/lang) | stable |
| `omui.lang.js` | [modules/projects/omui/modules/lang/js](https://github.com/meng-engine/omui/blob/main/modules/lang/js) | stable |
| `omui.lang.ts` | [modules/projects/omui/modules/lang/ts](https://github.com/meng-engine/omui/blob/main/modules/lang/ts) | stable |
| `omui.cli` | [modules/projects/omui/apps/omui](https://github.com/meng-engine/omui/blob/main/apps/omui) | stable |
| `omui.devtools` | [modules/projects/omui/tools/devtools](https://github.com/meng-engine/omui/blob/main/tools/devtools) | stable |
| `omui.gen` | [modules/projects/omui/apps/omui-gen](https://github.com/meng-engine/omui/blob/main/apps/omui-gen) | stable |
| `omui.mcp` | [modules/projects/omui/apps/omui-mcp](https://github.com/meng-engine/omui/blob/main/apps/omui-mcp) | stable |
| `omui.entry.player` | [modules/projects/omui/apps/omui-player](https://github.com/meng-engine/omui/blob/main/apps/omui-player) | stable |
| `omui.entry.launcher` | [modules/projects/omui/apps/omui-launch](https://github.com/meng-engine/omui/blob/main/apps/omui-launch) | preview |
| `omui.cts` | [modules/projects/omui/modules/cts](https://github.com/meng-engine/omui/blob/main/modules/cts) | stable |
| `omui.gallery.markdown_wall` | [modules/projects/omui/apps/markdown-wall](https://github.com/meng-engine/omui/blob/main/apps/markdown-wall) | preview |
| `omui.gallery.style_gallery` | [modules/projects/omui/apps/style-gallery](https://github.com/meng-engine/omui/blob/main/apps/style-gallery) | preview |

### hanim

| Package | Directory | Label |
|---|---|---|
| `sunrisepeak.hanim` | [modules/projects/hanim](https://github.com/Sunrisepeak/hanim/blob/main/) | stable |
| `sunrisepeak.hanim.visual` | [modules/projects/hanim/modules/visual](https://github.com/Sunrisepeak/hanim/blob/main/modules/visual) | stable |
| `sunrisepeak.hanim.document` | [modules/projects/hanim/modules/document](https://github.com/Sunrisepeak/hanim/blob/main/modules/document) | preview |
| `sunrisepeak.hanim.scene` | [modules/projects/hanim/modules/scene](https://github.com/Sunrisepeak/hanim/blob/main/modules/scene) | experimental |
| `sunrisepeak.hanim.math` | [modules/projects/hanim/modules/math](https://github.com/Sunrisepeak/hanim/blob/main/modules/math) | experimental |
| `sunrisepeak.hanim.rhi` | [modules/projects/hanim/modules/rhi](https://github.com/Sunrisepeak/hanim/blob/main/modules/rhi) | preview |
| `sunrisepeak.hanim.studio` | [modules/projects/hanim/apps/hanim](https://github.com/Sunrisepeak/hanim/blob/main/apps/hanim) | preview |
| `sunrisepeak.hanim.player` | [modules/projects/hanim/apps/player](https://github.com/Sunrisepeak/hanim/blob/main/apps/player) | preview |
| `sunrisepeak.hanim.skeleton` | [modules/projects/hanim/modules/skeleton](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton) | preview |
| `sunrisepeak.hanim.skeleton.cts` | [modules/projects/hanim/modules/skeleton/cts](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton/cts) | preview |
| `sunrisepeak.hanim.devtools` | [modules/projects/hanim/tools/devtools](https://github.com/Sunrisepeak/hanim/blob/main/tools/devtools) | stable |

### mrender

| Package | Directory | Label |
|---|---|---|
| `mrender` | [modules/projects/mrender](https://github.com/meng-engine/mrender/blob/main/) | stable |
| `mrender.text` | [modules/projects/mrender/modules/text](https://github.com/meng-engine/mrender/blob/main/modules/text) | stable |
| `mrender.graph` | [modules/projects/mrender/modules/graph](https://github.com/meng-engine/mrender/blob/main/modules/graph) | stable |
| `mrender.cts` | [modules/projects/mrender/modules/cts](https://github.com/meng-engine/mrender/blob/main/modules/cts) | stable |
| `mrender.cells` | [modules/projects/mrender/modules/cells](https://github.com/meng-engine/mrender/blob/main/modules/cells) | preview |
| `mrender.film` | [modules/projects/mrender/modules/film](https://github.com/meng-engine/mrender/blob/main/modules/film) | preview |
| `mrender.frame` | [modules/projects/mrender/modules/frame](https://github.com/meng-engine/mrender/blob/main/modules/frame) | stable |
| `mrender.scene` | [modules/projects/mrender/modules/scene](https://github.com/meng-engine/mrender/blob/main/modules/scene) | preview |
| `mrender.mesh` | [modules/projects/mrender/modules/mesh](https://github.com/meng-engine/mrender/blob/main/modules/mesh) | preview |
| `mrender.overlay` | [modules/projects/mrender/modules/overlay](https://github.com/meng-engine/mrender/blob/main/modules/overlay) | preview |
| `mrender.overlay.gpu` | [modules/projects/mrender/modules/overlay/gpu](https://github.com/meng-engine/mrender/blob/main/modules/overlay/gpu) | preview |
| `mrender.particle` | [modules/projects/mrender/modules/particle](https://github.com/meng-engine/mrender/blob/main/modules/particle) | preview |
| `mrender.particle.gpu` | [modules/projects/mrender/modules/particle/gpu](https://github.com/meng-engine/mrender/blob/main/modules/particle/gpu) | preview |
| `mrender.mesh.gpu` | [modules/projects/mrender/modules/mesh/gpu](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu) | preview |
| `mrender.mesh.gpu.cts` | [modules/projects/mrender/modules/mesh/gpu/cts](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu/cts) | preview |
| `mrender.asset` | [modules/projects/mrender/modules/asset](https://github.com/meng-engine/mrender/blob/main/modules/asset) | preview |
| `mrender.effect` | [modules/projects/mrender/modules/effect](https://github.com/meng-engine/mrender/blob/main/modules/effect) | stable |
| `mrender.rhi.sdl` | [modules/projects/mrender/modules/rhi/sdl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/sdl) | stable |
| `mrender.rhi.vulkan` | [modules/projects/mrender/modules/rhi/vulkan](https://github.com/meng-engine/mrender/blob/main/modules/rhi/vulkan) | experimental |
| `mrender.tool` | [modules/projects/mrender/apps/mrender](https://github.com/meng-engine/mrender/blob/main/apps/mrender) | preview |
| `mrender.rhi.webgpu` | [modules/projects/mrender/modules/rhi/webgpu](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgpu) | stable |
| `mrender.rhi.webgl` | [modules/projects/mrender/modules/rhi/webgl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgl) | stable |
| `mrender.devtools` | [modules/projects/mrender/tools/devtools](https://github.com/meng-engine/mrender/blob/main/tools/devtools) | stable |

### meng

| Package | Directory | Label |
|---|---|---|
| `meng.dynamics` | [modules/projects/meng/modules/kernel/dynamics](https://github.com/meng-engine/meng/blob/main/modules/kernel/dynamics) | preview |
| `meng.cellular` | [modules/projects/meng/modules/kernel/cellular](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular) | preview |
| `meng.matter` | [modules/projects/meng/modules/kernel/matter](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter) | preview |
| `meng.particles` | [modules/projects/meng/modules/kernel/particles](https://github.com/meng-engine/meng/blob/main/modules/kernel/particles) | experimental |
| `meng.field` | [modules/projects/meng/modules/kernel/field](https://github.com/meng-engine/meng/blob/main/modules/kernel/field) | experimental |
| `meng.matter.cts` | [modules/projects/meng/modules/kernel/matter/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/cts) | preview |
| `meng.matter.lab` | [modules/projects/meng/modules/kernel/matter/lab](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/lab) | preview |
| `meng.cellular.present` | [modules/projects/meng/modules/kernel/cellular/present](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/present) | preview |
| `meng.cellular.rhi` | [modules/projects/meng/modules/kernel/cellular/rhi](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi) | preview |
| `meng.cellular.rhi.cts` | [modules/projects/meng/modules/kernel/cellular/rhi/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi/cts) | preview |
| `meng.audio` | [modules/projects/meng/modules/kernel/audio](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio) | preview |
| `meng.audio.device` | [modules/projects/meng/modules/kernel/audio/device](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/device) | preview |
| `meng.video` | [modules/projects/meng/modules/kernel/video](https://github.com/meng-engine/meng/blob/main/modules/kernel/video) | preview |
| `meng.video.webm` | [modules/projects/meng/modules/kernel/video/webm](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/webm) | preview |
| `meng.video.tool` | [modules/projects/meng/modules/kernel/video/tool](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/tool) | preview |
| `meng.audio.timeline` | [modules/projects/meng/modules/kernel/audio/timeline](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/timeline) | preview |
| `meng.cli` | [modules/projects/meng/apps/meng](https://github.com/meng-engine/meng/blob/main/apps/meng) | experimental |
| `meng.inspector` | [modules/projects/meng/apps/meng-inspector](https://github.com/meng-engine/meng/blob/main/apps/meng-inspector) | stable |
| `meng.audition` | [modules/projects/meng/modules/audition](https://github.com/meng-engine/meng/blob/main/modules/audition) | experimental |
| `meng.world` | [modules/projects/meng/modules/game/world](https://github.com/meng-engine/meng/blob/main/modules/game/world) | preview |
| `meng.runtime` | [modules/projects/meng/modules/game/runtime](https://github.com/meng-engine/meng/blob/main/modules/game/runtime) | preview |
| `meng.playtest` | [modules/projects/meng/modules/game/playtest](https://github.com/meng-engine/meng/blob/main/modules/game/playtest) | preview |
| `meng.input` | [modules/projects/meng/modules/game/input](https://github.com/meng-engine/meng/blob/main/modules/game/input) | preview |
| `meng.ui` | [modules/projects/meng/modules/game/ui](https://github.com/meng-engine/meng/blob/main/modules/game/ui) | preview |
| `meng.nav` | [modules/projects/meng/modules/game/nav](https://github.com/meng-engine/meng/blob/main/modules/game/nav) | preview |
| `meng.nav.cts` | [modules/projects/meng/modules/game/nav/cts](https://github.com/meng-engine/meng/blob/main/modules/game/nav/cts) | preview |
| `meng.devtools` | [modules/projects/meng/tools/devtools](https://github.com/meng-engine/meng/blob/main/tools/devtools) | stable |

### gongfu

| Package | Directory | Label |
|---|---|---|
| `gongfu` | [modules/projects/gongfu](https://github.com/meng-engine/gongfu/blob/main/) | experimental |
| `gongfu.data` | [modules/projects/gongfu/modules/data](https://github.com/meng-engine/gongfu/blob/main/modules/data) | experimental |
| `gongfu.present2d` | [modules/projects/gongfu/modules/present2d](https://github.com/meng-engine/gongfu/blob/main/modules/present2d) | experimental |
| `gongfu.rules` | [modules/projects/gongfu/modules/rules](https://github.com/meng-engine/gongfu/blob/main/modules/rules) | experimental |
| `gongfu.studio` | [modules/projects/gongfu/apps/gongfu-studio](https://github.com/meng-engine/gongfu/blob/main/apps/gongfu-studio) | experimental |
| `gongfu.devtools` | [modules/projects/gongfu/tools/devtools](https://github.com/meng-engine/gongfu/blob/main/tools/devtools) | experimental |

### mlibs

| Package | Directory | Label |
|---|---|---|
| `mlibs.ops` | [modules/base/ops](https://github.com/meng-engine/mlibs/blob/main/modules/base/ops) | stable |
| `mlibs.build` | [modules/base/build](https://github.com/meng-engine/mlibs/blob/main/modules/base/build) | stable |
| `mlibs.compose` | [modules/base/compose](https://github.com/meng-engine/mlibs/blob/main/modules/base/compose) | preview |
| `mlibs.cts` | [modules/base/cts](https://github.com/meng-engine/mlibs/blob/main/modules/base/cts) | stable |
| `mlibs.delivery` | [modules/base/delivery](https://github.com/meng-engine/mlibs/blob/main/modules/base/delivery) | preview |
| `mlibs.expr` | [modules/base/expr](https://github.com/meng-engine/mlibs/blob/main/modules/base/expr) | stable |
| `mlibs.dynamics` | [modules/base/dynamics](https://github.com/meng-engine/mlibs/blob/main/modules/base/dynamics) | preview |
| `mlibs.geom` | [modules/base/geom](https://github.com/meng-engine/mlibs/blob/main/modules/base/geom) | stable |
| `mlibs.shape` | [modules/base/shape](https://github.com/meng-engine/mlibs/blob/main/modules/base/shape) | experimental |
| `mlibs.http` | [modules/base/http](https://github.com/meng-engine/mlibs/blob/main/modules/base/http) | preview |
| `mlibs.crypto` | [modules/base/crypto](https://github.com/meng-engine/mlibs/blob/main/modules/base/crypto) | preview |
| `mlibs.signal` | [modules/base/signal](https://github.com/meng-engine/mlibs/blob/main/modules/base/signal) | preview |
| `mlibs.image` | [modules/base/image](https://github.com/meng-engine/mlibs/blob/main/modules/base/image) | stable |
| `mlibs.input` | [modules/base/input](https://github.com/meng-engine/mlibs/blob/main/modules/base/input) | stable |
| `mlibs.json` | [modules/base/json](https://github.com/meng-engine/mlibs/blob/main/modules/base/json) | stable |
| `mlibs.lottie` | [modules/base/lottie](https://github.com/meng-engine/mlibs/blob/main/modules/base/lottie) | preview |
| `mlibs.project` | [modules/base/project](https://github.com/meng-engine/mlibs/blob/main/modules/base/project) | preview |
| `mlibs.ts` | [modules/base/ts](https://github.com/meng-engine/mlibs/blob/main/modules/base/ts) | stable |
| `mlibs.schema` | [modules/base/schema](https://github.com/meng-engine/mlibs/blob/main/modules/base/schema) | preview |
| `mlibs.schema.tool` | [modules/base/schema/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/schema/tool) | preview |
| `mlibs.xdef` | [modules/base/xdef](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef) | stable |
| `mlibs.xdef.tool` | [modules/base/xdef/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef/tool) | preview |
| `mlibs.math` | [modules/base/math](https://github.com/meng-engine/mlibs/blob/main/modules/base/math) | stable |
| `mlibs.memory` | [modules/base/memory](https://github.com/meng-engine/mlibs/blob/main/modules/base/memory) | stable |
| `mlibs.pipeline` | [modules/base/pipeline](https://github.com/meng-engine/mlibs/blob/main/modules/base/pipeline) | stable |
| `mcpplibs.mpal` | [modules/base/mpal](https://github.com/meng-engine/mpal/blob/main/) | preview |
| `mlibs.simulation` | [modules/base/simulation](https://github.com/meng-engine/mlibs/blob/main/modules/base/simulation) | stable |
| `mlibs.statechart` | [modules/base/statechart](https://github.com/meng-engine/mlibs/blob/main/modules/base/statechart) | preview |
| `mlibs.svg` | [modules/base/svg](https://github.com/meng-engine/mlibs/blob/main/modules/base/svg) | preview |
| `mlibs.unicode` | [modules/base/unicode](https://github.com/meng-engine/mlibs/blob/main/modules/base/unicode) | stable |
| `mlibs.utils` | [modules/base/utils](https://github.com/meng-engine/mlibs/blob/main/modules/base/utils) | stable |
| `mlibs.rhi` | [modules/gfx/rhi](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/rhi) | stable |
| `mlibs.rhi.cts` | [modules/gfx/rhi/cts](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/rhi/cts) | stable |
| `mlibs.shader` | [modules/gfx/shader](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/shader) | stable |
| `mlibs.shader.rules` | [modules/gfx/shader/rules](https://github.com/meng-engine/mlibs/blob/main/modules/gfx/shader/rules) | stable |
| `mlibs.i18n` | [modules/content/i18n](https://github.com/meng-engine/mlibs/blob/main/modules/content/i18n) | stable |
| `mlibs.i18n.cldr` | [modules/content/i18n/cldr](https://github.com/meng-engine/mlibs/blob/main/modules/content/i18n/cldr) | stable |
| `mlibs.layout` | [modules/content/layout](https://github.com/meng-engine/mlibs/blob/main/modules/content/layout) | stable |
| `mlibs.markdown` | [modules/content/markdown](https://github.com/meng-engine/mlibs/blob/main/modules/content/markdown) | stable |
| `mlibs.text` | [modules/content/text](https://github.com/meng-engine/mlibs/blob/main/modules/content/text) | stable |
| `mlibs.text.harfbuzz` | [modules/content/text/harfbuzz](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/harfbuzz) | stable |
| `mlibs.text.subset` | [modules/content/text/subset](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/subset) | stable |
| `mlibs.text.fonts` | [modules/content/text/fonts](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts) | stable |
| `mlibs.text.fonts.han` | [modules/content/text/fonts/han](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/han) | stable |
| `mlibs.text.fonts.arabic` | [modules/content/text/fonts/arabic](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/arabic) | stable |
| `mlibs.text.fonts.emoji` | [modules/content/text/fonts/emoji](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/emoji) | stable |
| `mlibs.text.fonts.mono` | [modules/content/text/fonts/mono](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/mono) | stable |
| `mlibs.text.fonts.math` | [modules/content/text/fonts/math](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/math) | stable |
| `mlibs.text.fonts.stix` | [modules/content/text/fonts/stix](https://github.com/meng-engine/mlibs/blob/main/modules/content/text/fonts/stix) | stable |
| `mcpplibs.mpal.devtools` | [modules/base/mpal/tools/devtools](https://github.com/meng-engine/mpal/blob/main/tools/devtools) | stable |

### examples

| Package | Directory | Label |
|---|---|---|
| `omui.example.hello-im` | [examples/01-hello-im](https://github.com/meng-engine/omui/blob/main/examples/01-hello-im) | stable |
| `omui.example.hello-ts` | [examples/02-hello-ts](https://github.com/meng-engine/omui/blob/main/examples/02-hello-ts) | stable |
| `omui.example.counter` | [examples/03-counter](https://github.com/meng-engine/omui/blob/main/examples/03-counter) | stable |
| `omui.example.rating` | [examples/04-rating](https://github.com/meng-engine/omui/blob/main/examples/04-rating) | stable |
| `omui.example.contrast` | [examples/05-contrast](https://github.com/meng-engine/omui/blob/main/examples/05-contrast) | stable |
| `omui.example.theming` | [examples/06-theming](https://github.com/meng-engine/omui/blob/main/examples/06-theming) | stable |
| `omui.example.headless-and-agent` | [examples/07-headless-and-agent](https://github.com/meng-engine/omui/blob/main/examples/07-headless-and-agent) | stable |
| `omui.example.markdown-viewer` | [examples/08-markdown-viewer](https://github.com/meng-engine/omui/blob/main/examples/08-markdown-viewer) | stable |
| `omui.example.markdown-stream` | [examples/09-markdown-stream](https://github.com/meng-engine/omui/blob/main/examples/09-markdown-stream) | stable |
| `omui.example.canvas-basics` | [examples/10-canvas-basics](https://github.com/meng-engine/omui/blob/main/examples/10-canvas-basics) | stable |
| `omui.example.notes` | [examples/12-notes](https://github.com/meng-engine/omui/blob/main/examples/12-notes) | stable |

### magent

| Package | Directory | Label |
|---|---|---|
| `meng.agent.control` | [modules/projects/magent/modules/control](https://github.com/meng-engine/magent/blob/main/modules/control) | stable |
| `meng.agent` | [modules/projects/magent](https://github.com/meng-engine/magent/blob/main/) | stable |
| `meng.agent.cts` | [modules/projects/magent/modules/cts](https://github.com/meng-engine/magent/blob/main/modules/cts) | stable |
| `meng.agent.openbus` | [modules/projects/magent/modules/openbus](https://github.com/meng-engine/magent/blob/main/modules/openbus) | experimental |
| `meng.agent.devtools` | [modules/projects/magent/tools/devtools](https://github.com/meng-engine/magent/blob/main/tools/devtools) | stable |

### build plugins (mcpp)

| Package | Directory | Label |
|---|---|---|
| `omui.build` | [mcpp/build](https://github.com/meng-engine/omui/blob/main/tools/build) | stable |

### mstudio

| Package | Directory | Label |
|---|---|---|
| `mstudio` | [modules/projects/mstudio](https://github.com/meng-engine/mstudio/blob/main/) | preview |
| `mstudio.designer` | [modules/projects/mstudio/modules/designer](https://github.com/meng-engine/mstudio/blob/main/modules/designer) | preview |
| `mstudio.assets` | [modules/projects/mstudio/modules/assets](https://github.com/meng-engine/mstudio/blob/main/modules/assets) | preview |
| `mstudio.vector` | [modules/projects/mstudio/modules/vector](https://github.com/meng-engine/mstudio/blob/main/modules/vector) | preview |
| `mstudio.part` | [modules/projects/mstudio/modules/part](https://github.com/meng-engine/mstudio/blob/main/modules/part) | experimental |
| `mstudio.editors` | [modules/projects/mstudio/modules/editors](https://github.com/meng-engine/mstudio/blob/main/modules/editors) | preview |
| `mstudio.project` | [modules/projects/mstudio/modules/project](https://github.com/meng-engine/mstudio/blob/main/modules/project) | preview |
| `mstudio.plugin.cts` | [modules/projects/mstudio/modules/plugin/cts](https://github.com/meng-engine/mstudio/blob/main/modules/plugin/cts) | preview |
| `mstudio.workspace` | [modules/projects/mstudio/modules/workspace](https://github.com/meng-engine/mstudio/blob/main/modules/workspace) | experimental |
| `mstudio.cli` | [modules/projects/mstudio/apps/mstudio](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio) | preview |
| `mstudio.devhost` | [modules/projects/mstudio/apps/mstudio-devhost](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-devhost) | stable |
| `mstudio.player` | [modules/projects/mstudio/apps/mstudio-player](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-player) | preview |
| `mstudio.page` | [modules/projects/mstudio/apps/mstudio-page](https://github.com/meng-engine/mstudio/blob/main/apps/mstudio-page) | experimental |
| `mstudio.example.live_design` | [modules/projects/mstudio/examples/live-design](https://github.com/meng-engine/mstudio/blob/main/examples/live-design) | stable |
| `mstudio.example.one_dot` | [modules/projects/mstudio/examples/one-dot](https://github.com/meng-engine/mstudio/blob/main/examples/one-dot) | preview |
| `mstudio.example.status_bar` | [modules/projects/mstudio/examples/status-bar](https://github.com/meng-engine/mstudio/blob/main/examples/status-bar) | preview |
| `mstudio.example.tables` | [modules/projects/mstudio/examples/tables](https://github.com/meng-engine/mstudio/blob/main/examples/tables) | preview |
| `mstudio.devtools` | [modules/projects/mstudio/tools/devtools](https://github.com/meng-engine/mstudio/blob/main/tools/devtools) | preview |

### oweb

| Package | Directory | Label |
|---|---|---|
| `oweb` | [modules/projects/oweb](https://github.com/meng-engine/oweb/blob/main/) | preview |
| `oweb.shell` | [modules/projects/oweb/modules/shell](https://github.com/meng-engine/oweb/blob/main/modules/shell) | preview |
| `oweb.reader` | [modules/projects/oweb/modules/reader](https://github.com/meng-engine/oweb/blob/main/modules/reader) | preview |
| `oweb.rules` | [modules/projects/oweb/modules/rules](https://github.com/meng-engine/oweb/blob/main/modules/rules) | preview |
| `oweb.devtools` | [modules/projects/oweb/tools/devtools](https://github.com/meng-engine/oweb/blob/main/tools/devtools) | preview |

### works (showcase)

| Package | Directory | Label |
|---|---|---|
| `showcase.devtools` | [showcase/tools/devtools](https://github.com/meng-engine/showcase/blob/main/tools/devtools) | preview |
| `showcase.fighting` | [showcase/fighting](https://github.com/meng-engine/showcase/blob/main/apps/fighting) | experimental |
| `showcase.fighting.headless` | [showcase/fighting/headless](https://github.com/meng-engine/showcase/blob/main/apps/fighting/headless) | experimental |
| `showcase.promo_video` | [showcase/promo-video](https://github.com/meng-engine/showcase/blob/main/apps/promo-video) | preview |
| `showcase.widget_breakout` | [showcase/widget-breakout](https://github.com/meng-engine/showcase/blob/main/apps/widget-breakout) | preview |
| `showcase.widget_breakout.headless` | [showcase/widget-breakout/headless](https://github.com/meng-engine/showcase/blob/main/apps/widget-breakout/headless) | preview |
| `showcase.kiln` | [showcase/kiln](https://github.com/meng-engine/showcase/blob/main/apps/kiln) | preview |
| `showcase.kiln.window` | [showcase/kiln/window](https://github.com/meng-engine/showcase/blob/main/apps/kiln/window) | preview |
| `showcase.quay` | [showcase/quay](https://github.com/meng-engine/showcase/blob/main/apps/quay) | preview |
| `showcase.quay.play` | [showcase/quay/play](https://github.com/meng-engine/showcase/blob/main/apps/quay/play) | preview |
| `showcase.quay.window` | [showcase/quay/window](https://github.com/meng-engine/showcase/blob/main/apps/quay/window) | preview |
| `showcase.glade.headless` | [showcase/glade/headless](https://github.com/meng-engine/showcase/blob/main/apps/glade/headless) | experimental |
| `showcase.swarm.headless` | [showcase/swarm/headless](https://github.com/meng-engine/showcase/blob/main/apps/swarm/headless) | experimental |
| `showcase.swarm.window` | [showcase/swarm/window](https://github.com/meng-engine/showcase/blob/main/apps/swarm/window) | experimental |

### site

| Package | Directory | Label |
|---|---|---|
| `site.devtools` | [site/tools/devtools](../../tools/devtools) | preview |
| `site` | [site](../../.) | preview |

### repository tests

| Package | Directory | Label |
|---|---|---|
| `showcase.bench` | [tests/bench](https://github.com/meng-engine/showcase/blob/main/tests/bench) | stable |
| `showcase.bench.competitors` | [tests/bench/competitors](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors) | stable |
| `showcase.bench.competitors.apps` | [tests/bench/competitors/apps](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors/apps) | stable |
| `showcase.bench.formula` | [tests/bench/competitors/formula](https://github.com/meng-engine/showcase/blob/main/tests/bench/competitors/formula) | stable |
| `omui.size.terminal` | [tests/size/terminal](https://github.com/meng-engine/omui/blob/main/tests/size/terminal) | preview |
| `omui.size.terminal-agent` | [tests/size/terminal-agent](https://github.com/meng-engine/omui/blob/main/tests/size/terminal-agent) | preview |
| `omui.size.yard` | [tests/size/yard](https://github.com/meng-engine/mrender/blob/main/tests/size/yard) | stable |
| `mlibs.features` | [tests/features](https://github.com/meng-engine/mlibs/blob/main/tests/features) | stable |
| `acme.plugins` | [tests/plugins](https://github.com/meng-engine/omui/blob/main/tests/plugins) | stable |

### repository tools

| Package | Directory | Label |
|---|---|---|
| `mlibs.devtools` | [tools/devtools](https://github.com/meng-engine/mlibs/blob/main/tools/devtools) | stable |

### workbench

| Package | Directory | Label |
|---|---|---|
| `workbench` | [modules/projects/workbench](https://github.com/meng-engine/workbench/blob/main/) | preview |
| `workbench.view` | [modules/projects/workbench/modules/view](https://github.com/meng-engine/workbench/blob/main/modules/view) | preview |
| `workbench.cts` | [modules/projects/workbench/modules/cts](https://github.com/meng-engine/workbench/blob/main/modules/cts) | preview |
| `workbench.devtools` | [modules/projects/workbench/tools/devtools](https://github.com/meng-engine/workbench/blob/main/tools/devtools) | preview |

Generated by the `docs` command of the repositories' tool (mlibs.devtools) from every package's manifest; do not edit.
