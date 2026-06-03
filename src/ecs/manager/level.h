#pragma once
#include <cpctelera.h>

#define MAX_LEVELS      4
#define LEVEL_WIDTH     20
#define LEVEL_HEIGHT    11

#define TILE_VOID           0
#define TILE_WALL_FRONT     1
#define TILE_WALL_SHADOW    2
#define TILE_WALL_MID       3
#define TILE_WALL_FRONT2    4
#define TILE_FLOOR          5
#define TILE_FLOOR_SHADOW   6
#define TILE_GOAL           7


void man_level_load(u8 lvl);
u8 isWall(u8 x, u8 y);
u8 getTileType(u8 x, u8 y);