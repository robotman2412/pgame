
// SPDX-License-Identifier: MIT
// SPDX-CopyRightText: 2025 Julian Scheffers

#include "pgame_scene.h"

#include "pgame_layer.h"
#include "shapes/pax_misc.h"

// Render the entire scene to `gfx`.
void pgame_scene_render(pax_buf_t *gfx, pgame_scene_t *scene) {
    pax_background(gfx, scene->background);

    for (size_t i = 0; i < scene->glayers_len; i++) {
        pgame_layer_render(gfx, scene->glayers + i, scene->sprites, scene->sprites_len);
    }
}
