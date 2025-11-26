#ifndef _MOD_KK
#define _MOD_KK

#include <stdio.h>

#include "player.h"
#include "table.h"
#include "ball.h"

#include "physics.h"
#include "interface.h"
#include "sound.h"
#include "menu.h"
#include "game.h"
#include "server.h"


void refresh_score (Game* game, int* dead_balls, int fstCollision);
void zero_it (int* v);
void kk_single (gameConfig* config);
void kk_multi (gameConfig* config);
void mod_kk (gameConfig* config);

#endif
