#ifndef _SOUND
#define _SOUND

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <allegro.h>

#include "vector.h"

typedef struct {
	SAMPLE *bolabola;
	SAMPLE *bolamesa;
	SAMPLE *bolataco;
	SAMPLE *bolahole;
	SAMPLE *ready;
	//adicionar novos sons aqui
} sounds;

sounds loadSounds ();
int getVolume (vector speed, float energyLost);
int maxVolume (int a, int b);
int getBal (float posX);

#endif

