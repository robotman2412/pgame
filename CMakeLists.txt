
# SPDX-License-Identifier: MIT
# SPDX-CopyRightText: 2025 Julian Scheffers

cmake_minimum_required(VERSION 3.15.0)

add_library(pgame
    src/pgame_layer.c
    src/pgame_object.c
    src/pgame_scene.c
    src/pgame.c
)
target_include_directories(pgame PUBLIC include)

target_link_libraries(pgame PUBLIC -lpax-gfx)
