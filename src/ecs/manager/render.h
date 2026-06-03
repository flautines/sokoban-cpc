#pragma once

#define TILE_WIDTH  4
#define TILE_HEIGHT 16

#define NUM_TILES   7

void initRender();
void updateRender();

// Dibuja el fondo completo una sola vez al cargar el nivel.
void renderLevelBackground();