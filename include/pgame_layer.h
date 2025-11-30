
// SPDX-License-Identifier: MIT
// SPDX-CopyRightText: 2025 Julian Scheffers

#pragma once

#include "pax_matrix.h"
#include "pax_types.h"

#include <stdint.h>

// A single tile on some layer.
typedef struct {
    // Tile type (defined by the scene).
    uint16_t type;
    // Tile orientation (only applies to graphics layers).
    uint8_t  orientation;
} pgame_tile_t;

// A layer of tiles.
typedef struct {
    // Layer size in tiles.
    pax_vec2i     dims;
    // Size of a tile in pixels.
    int           tile_size;
    // Tile data.
    pgame_tile_t *tiles;
} pgame_layer_t;

// Render a layer in a scene.
void pgame_layer_render(pax_buf_t *gfx, pgame_layer_t *layer, pax_buf_t **sprites, size_t sprites_len);
