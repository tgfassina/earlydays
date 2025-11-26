#include "multiplayer.h"

int create_game (gameConfig* config) {
	int socket;
	printf ("Waiting Client. . .\n");
	socket = conectaservidor(config->port);
	return(socket);
}

int join_game (gameConfig* config) {
	int socket;
	socket = makeclient(config->port, config->ip);
	return(socket);
}

int start_connection (gameConfig* config) {
	int socket;
	if (config->choice == CREATE) {
		socket = create_game(config);
	}
	if (config->choice == JOIN) {
		socket = join_game(config);
	}
	return(socket);
}
