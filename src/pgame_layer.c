
// SPDX-License-Identifier: MIT
// SPDX-CopyRightText: 2025 Julian Scheffers

#include "pgame_layer.h"

#include "shapes/pax_misc.h"

// Render a layer in a scene.
void pgame_layer_render(pax_buf_t *gfx, pgame_layer_t *layer, pax_buf_t **sprites, size_t sprites_len) {
    for (int y = 0; y < layer->dims.y; y++) {
        for (int x = 0; x < layer->dims.x; x++) {
            pgame_tile_t tile = layer->tiles[y * layer->dims.x + x];
            if (tile.type >= sprites_len) {
                continue;
            }
            pax_draw_sprite_rot(gfx, sprites[tile.type], x * layer->tile_size, y * layer->tile_size, tile.orientation);
        }
    }
}
