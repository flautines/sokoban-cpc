//------------------------------------------------------------------------------
// SOKOBAN
// 
// Andrés Mata Bretón 
// 29 Mayo 2026
//------------------------------------------------------------------------------

#include "ecs/manager/level.h"
#include "ecs/manager/render.h"

void main(void) {
   man_level_load(3);
   initRender();
   updateRender();
   while (1);
}
