
// SPDX-License-Identifier: MIT
// SPDX-CopyRightText: 2025 Julian Scheffers

#pragma once

#include "pgame_layer.h"
#include "pgame_object.h"

#include <stddef.h>

// A game engine's context.
typedef struct {
    // Number of objects.
    size_t          objects_len;
    // Array of objects.
    pgame_object_t *objects;
    // Size of a tile.
    int             tile_size;
    // Scene background color.
    pax_col_t       background;
    // Number of sprites.
    size_t          sprites_len;
    // Sprites used (both objects and tiles).
    pax_buf_t     **sprites;
    // Number of graphics layers.
    size_t          glayers_len;
    // Graphics layers.
    pgame_layer_t  *glayers;
} pgame_scene_t;

// Render the entire scene to `gfx`.
void pgame_scene_render(pax_buf_t *gfx, pgame_scene_t *scene);
