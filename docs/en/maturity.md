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
| omui | 31 | 3 | 1 |
| hanim | 3 | 4 | 2 |
| mrender | 12 | 9 | 0 |
| meng | 2 | 21 | 4 |
| gongfu | 0 | 0 | 6 |
| mlibs | 32 | 6 | 0 |
| examples | 11 | 0 | 0 |
| magent | 4 | 0 | 0 |
| build plugins (mcpp) | 1 | 0 | 0 |
| mstudio | 2 | 8 | 1 |
| oweb | 0 | 5 | 0 |
| works (showcase) | 0 | 11 | 5 |
| site | 0 | 2 | 0 |
| repository tests | 7 | 2 | 0 |
| repository tools | 1 | 0 | 0 |

### omui

| Package | Directory | Label |
|---|---|---|
| `omui.abi` | [modules/projects/omui/abi](https://github.com/meng-engine/omui/blob/main/modules/abi) | stable |
| `omui.accessibility` | [modules/projects/omui/accessibility](https://github.com/meng-engine/omui/blob/main/modules/accessibility) | stable |
| `omui.accessibility.bridge` | [modules/projects/omui/accessibility/bridge](https://github.com/meng-engine/omui/blob/main/modules/accessibility/bridge) | stable |
| `omui.agent` | [modules/projects/omui/agent](https://github.com/meng-engine/omui/blob/main/modules/agent) | stable |
| `omui.core` | [modules/projects/omui/core](https://github.com/meng-engine/omui/blob/main/modules/core) | stable |
| `omui.sdk` | [modules/projects/omui/sdk](https://github.com/meng-engine/omui/blob/main/) | stable |
| `omui.expr` | [modules/projects/omui/expr](https://github.com/meng-engine/omui/blob/main/modules/expr) | stable |
| `omui.host.headless` | [modules/projects/omui/host/headless](https://github.com/meng-engine/omui/blob/main/modules/host/headless) | stable |
| `omui.host.terminal` | [modules/projects/omui/host/terminal](https://github.com/meng-engine/omui/blob/main/modules/host/terminal) | preview |
| `omui.host.android` | [modules/projects/omui/host/android](https://github.com/meng-engine/omui/blob/main/modules/host/android) | preview |
| `omui.host.sdl3` | [modules/projects/omui/host/sdl3](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3) | stable |
| `omui.host.sdl3.gpu` | [modules/projects/omui/host/sdl3/gpu](https://github.com/meng-engine/omui/blob/main/modules/host/sdl3/gpu) | stable |
| `omui.host.web` | [modules/projects/omui/host/web](https://github.com/meng-engine/omui/blob/main/modules/host/web) | stable |
| `omui.native` | [modules/projects/omui/native](https://github.com/meng-engine/omui/blob/main/modules/native) | stable |
| `omui.player` | [modules/projects/omui/player](https://github.com/meng-engine/omui/blob/main/modules/player) | stable |
| `omui.player.cts` | [modules/projects/omui/player/cts](https://github.com/meng-engine/omui/blob/main/modules/player/cts) | stable |
| `omui.reflect` | [modules/projects/omui/reflect](https://github.com/meng-engine/omui/blob/main/modules/reflect) | experimental |
| `omui.semantic` | [modules/projects/omui/semantic](https://github.com/meng-engine/omui/blob/main/modules/semantic) | stable |
| `omui.theme` | [modules/projects/omui/theme](https://github.com/meng-engine/omui/blob/main/modules/theme) | stable |
| `omui.view` | [modules/projects/omui/view](https://github.com/meng-engine/omui/blob/main/modules/view) | stable |
| `omui.viewdoc` | [modules/projects/omui/viewdoc](https://github.com/meng-engine/omui/blob/main/modules/viewdoc) | stable |
| `omui.ui.base` | [modules/projects/omui/components/base](https://github.com/meng-engine/omui/blob/main/components/base) | stable |
| `omui.ui.canvas` | [modules/projects/omui/components/canvas](https://github.com/meng-engine/omui/blob/main/components/canvas) | stable |
| `omui.ui.markdown` | [modules/projects/omui/components/markdown](https://github.com/meng-engine/omui/blob/main/components/markdown) | stable |
| `omui.ui.timeline` | [modules/projects/omui/components/timeline](https://github.com/meng-engine/omui/blob/main/components/timeline) | stable |
| `omui.lang` | [modules/projects/omui/lang](https://github.com/meng-engine/omui/blob/main/modules/lang) | stable |
| `omui.lang.js` | [modules/projects/omui/lang/js](https://github.com/meng-engine/omui/blob/main/modules/lang/js) | stable |
| `omui.lang.ts` | [modules/projects/omui/lang/ts](https://github.com/meng-engine/omui/blob/main/modules/lang/ts) | stable |
| `omui.cli` | [modules/projects/omui/tools/cli](https://github.com/meng-engine/omui/blob/main/tools/cli) | stable |
| `omui.devtools` | [modules/projects/omui/tools/devtools](https://github.com/meng-engine/omui/blob/main/tools/devtools) | stable |
| `omui.gen` | [modules/projects/omui/tools/gen](https://github.com/meng-engine/omui/blob/main/tools/gen) | stable |
| `omui.mcp` | [modules/projects/omui/tools/mcp](https://github.com/meng-engine/omui/blob/main/tools/mcp) | stable |
| `omui.entry.player` | [modules/projects/omui/entry/player](https://github.com/meng-engine/omui/blob/main/modules/entry/player) | stable |
| `omui.entry.launcher` | [modules/projects/omui/entry/launcher](https://github.com/meng-engine/omui/blob/main/modules/entry/launcher) | preview |
| `omui.cts` | [modules/projects/omui/cts](https://github.com/meng-engine/omui/blob/main/modules/cts) | stable |

### hanim

| Package | Directory | Label |
|---|---|---|
| `sunrisepeak.hanim` | [modules/projects/hanim](https://github.com/Sunrisepeak/hanim/blob/main/) | stable |
| `sunrisepeak.hanim.visual` | [modules/projects/hanim/modules/visual](https://github.com/Sunrisepeak/hanim/blob/main/modules/visual) | stable |
| `sunrisepeak.hanim.scene` | [modules/projects/hanim/modules/scene](https://github.com/Sunrisepeak/hanim/blob/main/modules/scene) | experimental |
| `sunrisepeak.hanim.math` | [modules/projects/hanim/modules/math](https://github.com/Sunrisepeak/hanim/blob/main/modules/math) | experimental |
| `sunrisepeak.hanim.rhi` | [modules/projects/hanim/modules/rhi](https://github.com/Sunrisepeak/hanim/blob/main/modules/rhi) | preview |
| `sunrisepeak.hanim.studio` | [modules/projects/hanim/apps/hanim](https://github.com/Sunrisepeak/hanim/blob/main/apps/hanim) | preview |
| `sunrisepeak.hanim.skeleton` | [modules/projects/hanim/modules/skeleton](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton) | preview |
| `sunrisepeak.hanim.skeleton.cts` | [modules/projects/hanim/modules/skeleton/cts](https://github.com/Sunrisepeak/hanim/blob/main/modules/skeleton/cts) | preview |
| `sunrisepeak.hanim.devtools` | [modules/projects/hanim/tools/devtools](https://github.com/Sunrisepeak/hanim/blob/main/tools/devtools) | stable |

### mrender

| Package | Directory | Label |
|---|---|---|
| `mrender.raster` | [modules/projects/mrender/raster](https://github.com/meng-engine/mrender/blob/main/modules/raster) | stable |
| `mrender.text` | [modules/projects/mrender/text](https://github.com/meng-engine/mrender/blob/main/modules/text) | stable |
| `mrender.graph` | [modules/projects/mrender/graph](https://github.com/meng-engine/mrender/blob/main/modules/graph) | stable |
| `mrender.cts` | [modules/projects/mrender/cts](https://github.com/meng-engine/mrender/blob/main/modules/cts) | stable |
| `mrender.cells` | [modules/projects/mrender/cells](https://github.com/meng-engine/mrender/blob/main/modules/cells) | preview |
| `mrender.display` | [modules/projects/mrender/display](https://github.com/meng-engine/mrender/blob/main/modules/display) | stable |
| `mrender.vector` | [modules/projects/mrender/vector](https://github.com/meng-engine/mrender/blob/main/modules/vector) | stable |
| `mrender.frame` | [modules/projects/mrender/frame](https://github.com/meng-engine/mrender/blob/main/modules/frame) | stable |
| `mrender.scene` | [modules/projects/mrender/scene](https://github.com/meng-engine/mrender/blob/main/modules/scene) | preview |
| `mrender.mesh` | [modules/projects/mrender/mesh](https://github.com/meng-engine/mrender/blob/main/modules/mesh) | preview |
| `mrender.particle` | [modules/projects/mrender/particle](https://github.com/meng-engine/mrender/blob/main/modules/particle) | preview |
| `mrender.particle.gpu` | [modules/projects/mrender/particle/gpu](https://github.com/meng-engine/mrender/blob/main/modules/particle/gpu) | preview |
| `mrender.mesh.gpu` | [modules/projects/mrender/mesh/gpu](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu) | preview |
| `mrender.mesh.gpu.cts` | [modules/projects/mrender/mesh/gpu/cts](https://github.com/meng-engine/mrender/blob/main/modules/mesh/gpu/cts) | preview |
| `mrender.asset` | [modules/projects/mrender/asset](https://github.com/meng-engine/mrender/blob/main/modules/asset) | preview |
| `mrender.effect` | [modules/projects/mrender/effect](https://github.com/meng-engine/mrender/blob/main/modules/effect) | stable |
| `mrender.rhi.sdl` | [modules/projects/mrender/rhi/sdl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/sdl) | stable |
| `mrender.tool` | [modules/projects/mrender/tool](https://github.com/meng-engine/mrender/blob/main/tools/tool) | preview |
| `mrender.rhi.webgpu` | [modules/projects/mrender/rhi/webgpu](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgpu) | stable |
| `mrender.rhi.webgl` | [modules/projects/mrender/rhi/webgl](https://github.com/meng-engine/mrender/blob/main/modules/rhi/webgl) | stable |
| `mrender.devtools` | [modules/projects/mrender/tools/devtools](https://github.com/meng-engine/mrender/blob/main/tools/devtools) | stable |

### meng

| Package | Directory | Label |
|---|---|---|
| `meng.dynamics` | [modules/projects/meng/kernel/dynamics](https://github.com/meng-engine/meng/blob/main/modules/kernel/dynamics) | preview |
| `meng.cellular` | [modules/projects/meng/kernel/cellular](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular) | preview |
| `meng.matter` | [modules/projects/meng/kernel/matter](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter) | preview |
| `meng.particles` | [modules/projects/meng/kernel/particles](https://github.com/meng-engine/meng/blob/main/modules/kernel/particles) | experimental |
| `meng.field` | [modules/projects/meng/kernel/field](https://github.com/meng-engine/meng/blob/main/modules/kernel/field) | experimental |
| `meng.matter.cts` | [modules/projects/meng/kernel/matter/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/cts) | preview |
| `meng.matter.lab` | [modules/projects/meng/kernel/matter/lab](https://github.com/meng-engine/meng/blob/main/modules/kernel/matter/lab) | preview |
| `meng.cellular.present` | [modules/projects/meng/kernel/cellular/present](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/present) | preview |
| `meng.cellular.rhi` | [modules/projects/meng/kernel/cellular/rhi](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi) | preview |
| `meng.cellular.rhi.cts` | [modules/projects/meng/kernel/cellular/rhi/cts](https://github.com/meng-engine/meng/blob/main/modules/kernel/cellular/rhi/cts) | preview |
| `meng.audio` | [modules/projects/meng/kernel/audio](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio) | preview |
| `meng.audio.device` | [modules/projects/meng/kernel/audio/device](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/device) | preview |
| `meng.video` | [modules/projects/meng/kernel/video](https://github.com/meng-engine/meng/blob/main/modules/kernel/video) | preview |
| `meng.video.webm` | [modules/projects/meng/kernel/video/webm](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/webm) | preview |
| `meng.video.tool` | [modules/projects/meng/kernel/video/tool](https://github.com/meng-engine/meng/blob/main/modules/kernel/video/tool) | preview |
| `meng.audio.timeline` | [modules/projects/meng/kernel/audio/timeline](https://github.com/meng-engine/meng/blob/main/modules/kernel/audio/timeline) | preview |
| `meng.cli` | [modules/projects/meng/tools/cli](https://github.com/meng-engine/meng/blob/main/tools/cli) | experimental |
| `meng.inspector` | [modules/projects/meng/tools/inspector](https://github.com/meng-engine/meng/blob/main/tools/inspector) | stable |
| `meng.audition` | [modules/projects/meng/tools/audition](https://github.com/meng-engine/meng/blob/main/tools/audition) | experimental |
| `meng.world` | [modules/projects/meng/game/world](https://github.com/meng-engine/meng/blob/main/modules/game/world) | preview |
| `meng.runtime` | [modules/projects/meng/game/runtime](https://github.com/meng-engine/meng/blob/main/modules/game/runtime) | preview |
| `meng.playtest` | [modules/projects/meng/game/playtest](https://github.com/meng-engine/meng/blob/main/modules/game/playtest) | preview |
| `meng.input` | [modules/projects/meng/game/input](https://github.com/meng-engine/meng/blob/main/modules/game/input) | preview |
| `meng.ui` | [modules/projects/meng/game/ui](https://github.com/meng-engine/meng/blob/main/modules/game/ui) | preview |
| `meng.nav` | [modules/projects/meng/game/nav](https://github.com/meng-engine/meng/blob/main/modules/game/nav) | preview |
| `meng.nav.cts` | [modules/projects/meng/game/nav/cts](https://github.com/meng-engine/meng/blob/main/modules/game/nav/cts) | preview |
| `meng.devtools` | [modules/projects/meng/tools/devtools](https://github.com/meng-engine/meng/blob/main/tools/devtools) | stable |

### gongfu

| Package | Directory | Label |
|---|---|---|
| `gongfu` | [modules/projects/gongfu](https://github.com/meng-engine/gongfu/blob/main/) | experimental |
| `gongfu.data` | [modules/projects/gongfu/data](https://github.com/meng-engine/gongfu/blob/main/modules/data) | experimental |
| `gongfu.present2d` | [modules/projects/gongfu/present2d](https://github.com/meng-engine/gongfu/blob/main/modules/present2d) | experimental |
| `gongfu.rules` | [modules/projects/gongfu/rules](https://github.com/meng-engine/gongfu/blob/main/modules/rules) | experimental |
| `gongfu.studio` | [modules/projects/gongfu/studio](https://github.com/meng-engine/gongfu/blob/main/tools/studio) | experimental |
| `gongfu.devtools` | [modules/projects/gongfu/tools/devtools](https://github.com/meng-engine/gongfu/blob/main/tools/devtools) | experimental |

### mlibs

| Package | Directory | Label |
|---|---|---|
| `mlibs.ops` | [modules/base/ops](https://github.com/meng-engine/mlibs/blob/main/modules/base/ops) | stable |
| `mlibs.build` | [modules/base/build](https://github.com/meng-engine/mlibs/blob/main/modules/base/build) | stable |
| `mlibs.compose` | [modules/base/compose](https://github.com/meng-engine/mlibs/blob/main/modules/base/compose) | preview |
| `mlibs.cts` | [modules/base/cts](https://github.com/meng-engine/mlibs/blob/main/modules/base/cts) | stable |
| `mlibs.delivery` | [modules/base/delivery](https://github.com/meng-engine/mlibs/blob/main/modules/base/delivery) | preview |
| `mlibs.dynamics` | [modules/base/dynamics](https://github.com/meng-engine/mlibs/blob/main/modules/base/dynamics) | preview |
| `mlibs.geom` | [modules/base/geom](https://github.com/meng-engine/mlibs/blob/main/modules/base/geom) | stable |
| `mlibs.image` | [modules/base/image](https://github.com/meng-engine/mlibs/blob/main/modules/base/image) | stable |
| `mlibs.json` | [modules/base/json](https://github.com/meng-engine/mlibs/blob/main/modules/base/json) | stable |
| `mlibs.project` | [modules/base/project](https://github.com/meng-engine/mlibs/blob/main/modules/base/project) | preview |
| `mlibs.ts` | [modules/base/ts](https://github.com/meng-engine/mlibs/blob/main/modules/base/ts) | stable |
| `mlibs.xdef` | [modules/base/xdef](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef) | stable |
| `mlibs.xdef.tool` | [modules/base/xdef/tool](https://github.com/meng-engine/mlibs/blob/main/modules/base/xdef/tool) | preview |
| `mlibs.math` | [modules/base/math](https://github.com/meng-engine/mlibs/blob/main/modules/base/math) | stable |
| `mlibs.memory` | [modules/base/memory](https://github.com/meng-engine/mlibs/blob/main/modules/base/memory) | stable |
| `mlibs.pipeline` | [modules/base/pipeline](https://github.com/meng-engine/mlibs/blob/main/modules/base/pipeline) | stable |
| `mcpplibs.mpal` | [modules/base/mpal](https://github.com/meng-engine/mpal/blob/main/) | preview |
| `mlibs.simulation` | [modules/base/simulation](https://github.com/meng-engine/mlibs/blob/main/modules/base/simulation) | stable |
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
| `meng.agent.devtools` | [modules/projects/magent/tools/devtools](https://github.com/meng-engine/magent/blob/main/tools/devtools) | stable |

### build plugins (mcpp)

| Package | Directory | Label |
|---|---|---|
| `omui.build` | [mcpp/build](https://github.com/meng-engine/omui/blob/main/tools/build) | stable |

### mstudio

| Package | Directory | Label |
|---|---|---|
| `mstudio` | [modules/projects/mstudio](https://github.com/meng-engine/mstudio/blob/main/) | preview |
| `mstudio.designer` | [modules/projects/mstudio/designer](https://github.com/meng-engine/mstudio/blob/main/modules/designer) | preview |
| `mstudio.assets` | [modules/projects/mstudio/modules/assets](https://github.com/meng-engine/mstudio/blob/main/modules/modules/assets) | preview |
| `mstudio.editors` | [modules/projects/mstudio/modules/editors](https://github.com/meng-engine/mstudio/blob/main/modules/modules/editors) | preview |
| `mstudio.plugin.cts` | [modules/projects/mstudio/modules/plugin/cts](https://github.com/meng-engine/mstudio/blob/main/modules/modules/plugin/cts) | preview |
| `mstudio.workspace` | [modules/projects/mstudio/workspace](https://github.com/meng-engine/mstudio/blob/main/modules/workspace) | experimental |
| `mstudio.cli` | [modules/projects/mstudio/tools/cli](https://github.com/meng-engine/mstudio/blob/main/tools/cli) | preview |
| `mstudio.devhost` | [modules/projects/mstudio/tools/devhost](https://github.com/meng-engine/mstudio/blob/main/tools/devhost) | stable |
| `mstudio.player` | [modules/projects/mstudio/tools/player](https://github.com/meng-engine/mstudio/blob/main/tools/player) | preview |
| `mstudio.example.live_design` | [modules/projects/mstudio/examples/live-design](https://github.com/meng-engine/mstudio/blob/main/examples/live-design) | stable |
| `mstudio.devtools` | [modules/projects/mstudio/tools/devtools](https://github.com/meng-engine/mstudio/blob/main/tools/devtools) | preview |

### oweb

| Package | Directory | Label |
|---|---|---|
| `oweb` | [modules/projects/oweb](https://github.com/meng-engine/oweb/blob/main/) | preview |
| `oweb.shell` | [modules/projects/oweb/shell](https://github.com/meng-engine/oweb/blob/main/modules/shell) | preview |
| `oweb.reader` | [modules/projects/oweb/reader](https://github.com/meng-engine/oweb/blob/main/modules/reader) | preview |
| `oweb.rules` | [modules/projects/oweb/rules](https://github.com/meng-engine/oweb/blob/main/modules/rules) | preview |
| `oweb.devtools` | [modules/projects/oweb/tools/devtools](https://github.com/meng-engine/oweb/blob/main/tools/devtools) | preview |

### works (showcase)

| Package | Directory | Label |
|---|---|---|
| `showcase.devtools` | [showcase/tools/devtools](https://github.com/meng-engine/showcase/blob/main/tools/devtools) | preview |
| `showcase.fighting` | [showcase/fighting](https://github.com/meng-engine/showcase/blob/main/works/fighting) | experimental |
| `showcase.fighting.headless` | [showcase/fighting/headless](https://github.com/meng-engine/showcase/blob/main/works/fighting/headless) | experimental |
| `omui.gallery.markdown_wall` | [showcase/markdown-wall](https://github.com/meng-engine/omui/blob/main/gallery/markdown-wall) | preview |
| `showcase.promo_video` | [showcase/promo-video](https://github.com/meng-engine/showcase/blob/main/works/promo-video) | preview |
| `omui.gallery.style_gallery` | [showcase/style-gallery](https://github.com/meng-engine/omui/blob/main/gallery/style-gallery) | preview |
| `showcase.widget_breakout` | [showcase/widget-breakout](https://github.com/meng-engine/showcase/blob/main/works/widget-breakout) | preview |
| `showcase.widget_breakout.headless` | [showcase/widget-breakout/headless](https://github.com/meng-engine/showcase/blob/main/works/widget-breakout/headless) | preview |
| `showcase.kiln` | [showcase/kiln](https://github.com/meng-engine/showcase/blob/main/works/kiln) | preview |
| `showcase.kiln.window` | [showcase/kiln/window](https://github.com/meng-engine/showcase/blob/main/works/kiln/window) | preview |
| `showcase.quay` | [showcase/quay](https://github.com/meng-engine/showcase/blob/main/works/quay) | preview |
| `showcase.quay.play` | [showcase/quay/play](https://github.com/meng-engine/showcase/blob/main/works/quay/play) | preview |
| `showcase.quay.window` | [showcase/quay/window](https://github.com/meng-engine/showcase/blob/main/works/quay/window) | preview |
| `showcase.glade.headless` | [showcase/glade/headless](https://github.com/meng-engine/showcase/blob/main/works/glade/headless) | experimental |
| `showcase.swarm.headless` | [showcase/swarm/headless](https://github.com/meng-engine/showcase/blob/main/works/swarm/headless) | experimental |
| `showcase.swarm.window` | [showcase/swarm/window](https://github.com/meng-engine/showcase/blob/main/works/swarm/window) | experimental |

### site

| Package | Directory | Label |
|---|---|---|
| `site.devtools` | [site/tools/devtools](../../tools/devtools) | preview |
| `site` | [site](../../.) | preview |

### repository tests

| Package | Directory | Label |
|---|---|---|
| `showcase.bench` | [tests/bench](https://github.com/meng-engine/showcase/blob/main/bench) | stable |
| `showcase.bench.competitors` | [tests/bench/competitors](https://github.com/meng-engine/showcase/blob/main/bench/competitors) | stable |
| `showcase.bench.competitors.apps` | [tests/bench/competitors/apps](https://github.com/meng-engine/showcase/blob/main/bench/competitors/apps) | stable |
| `showcase.bench.formula` | [tests/bench/competitors/formula](https://github.com/meng-engine/showcase/blob/main/bench/competitors/formula) | stable |
| `omui.size.terminal` | [tests/size/terminal](https://github.com/meng-engine/omui/blob/main/tests/size/terminal) | preview |
| `omui.size.terminal-agent` | [tests/size/terminal-agent](https://github.com/meng-engine/omui/blob/main/tests/size/terminal-agent) | preview |
| `omui.size.yard` | [tests/size/yard](https://github.com/meng-engine/mrender/blob/main/tests/size/yard) | stable |
| `mlibs.features` | [tests/features](https://github.com/meng-engine/mlibs/blob/main/tests/features) | stable |
| `acme.plugins` | [tests/plugins](https://github.com/meng-engine/omui/blob/main/tests/plugins) | stable |

### repository tools

| Package | Directory | Label |
|---|---|---|
| `mlibs.devtools` | [tools/devtools](https://github.com/meng-engine/mlibs/blob/main/tools/devtools) | stable |

Generated by the `docs` command of the repositories' tool (mlibs.devtools) from every package's manifest; do not edit.
