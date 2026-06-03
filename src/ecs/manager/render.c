#include <cpctelera.h>
#include "video/colours.h"
#include "video/video_macros.h"
#include "render.h"
#include "ecs/manager/level.h"
#include "sprites/walls.h"
#include "sprites/floor.h"
#include "sprites/goal.h"
#include "sprites/g_palette.h"

/////////////////////////////////////////////////////////////////////////////
// INTERFAZ PRIVADA

u8 const* tile_sprites[NUM_TILES];

void initTileSprites() {
    u8 const** tile_sprites_offset = tile_sprites; 
    *tile_sprites_offset = spr_walls_0;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_walls_1;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_walls_2;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_walls_3;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_floor_0;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_floor_1;
    tile_sprites_offset++;
    *tile_sprites_offset = spr_goal;

}

/////////////////////////////////////////////////////////////////////////////
// INTERFAZ PUBLICA

void initRender() {
    cpct_disableFirmware();
    cpct_setVideoMode(1);
    cpct_setPalette(g_palette, sizeof(g_palette));
    cpct_setBorder(HW_BLACK);

    initTileSprites();
}

void updateRender() {
    renderLevelBackground();
}

void renderLevelBackground() {
    for (u8 y = 0; y < LEVEL_HEIGHT; y++) {
        for (u8 x = 0; x < LEVEL_WIDTH; x++) {
            u8 tile = getTileType(x, y);
            // No hace nada si es un tile fuera del área visible del nivel
            if (tile != TILE_VOID) {
                u8 px   = x * TILE_WIDTH;
                u8 py   = y * TILE_HEIGHT;
                --tile;
                cpct_drawSprite(tile_sprites[tile], 
                    cpct_getScreenPtr(CPCT_VMEM_START, px, py), 
                    TILE_WIDTH, TILE_HEIGHT);
            }
            
        }
    }
}
