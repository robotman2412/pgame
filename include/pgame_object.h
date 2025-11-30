
// SPDX-License-Identifier: MIT
// SPDX-CopyRightText: 2025 Julian Scheffers

#pragma once

#include <stdint.h>
#include "pax_matrix.h"
#include "pax_types.h"

// Object flag: Sleeping (not computing collision).
#define PGAME_OBJECT_FLAG_SLEEPING  (1 << 0)
// Object flag: Invisible
#define PGAME_OBJECT_FLAG_INVISIBLE (1 << 1)
// Object flag: Inactive (object will not be updated).
#define PGAME_OBJECT_FLAG_INACTIVE  (1 << 2)

// A dynamic game object.
typedef struct {
    // Object state flags.
    uint32_t  flags;
    // Object position and hitbox size.
    pax_rectf pos;
    // Temp: Object color.
    pax_col_t color;
} pgame_object_t;

// Render the object to `gfx` at `pos`.
void pgame_object_render(pax_buf_t* gfx, pgame_object_t const* object);
