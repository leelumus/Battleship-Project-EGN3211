#ifndef PLAYER_H
#define PLAYER_H

#include "board.h"

typedef struct {
    Board ocean;
    Board target;
} Player;

void init_player(Player *p);
void random_shot(int *x, int *y);
void smart_shot(Player *p, int *x, int *y);
int take_shot(Player *attacker, Player *defender, int x, int y);
int all_sunk(Player *p);

#endif