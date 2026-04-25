#include <stdlib.h>
#include "board.h"
#include "player.h"
#include <stdio.h>

void human_shot(int *x, int *y) {
    char col;
    int row;

    printf("Enter your shot (e.g. A5): ");
    scanf(" %c%d", &col, &row);

    *y = col - 'A';   // convert A-J → 0-9
    *x = row - 1;     // convert 1-10 → 0-9

    if (*x < 0 || *x >= 10 || *y < 0 || *y >= 10) {
    printf("Invalid input! Try again.\n");
    human_shot(x, y);
     }
}

void init_player(Player *p) {
    init_board(&p->ocean);
    init_board(&p->target);
    place_ships(&p->ocean);
}

void random_shot(int *x, int *y) {
    *x = rand() % 10;
    *y = rand() % 10;
}

void smart_shot(Player *p, int *x, int *y) {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (p->target.grid[i][j] == 2) {
                if (i+1 < 10 && p->target.grid[i+1][j] == 0) {
                    *x = i+1; *y = j; return;
                }
                if (j+1 < 10 && p->target.grid[i][j+1] == 0) {
                    *x = i; *y = j+1; return;
                }
            }
        }
    }
    random_shot(x, y);
}

int take_shot(Player *attacker, Player *defender, int x, int y) {
    if (defender->ocean.grid[x][y] == 1) {
        defender->ocean.grid[x][y] = 2;
        attacker->target.grid[x][y] = 2;
        return 1;
    } else {
        attacker->target.grid[x][y] = -1;
        return 0;
    }
}

int all_sunk(Player *p) {
    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            if (p->ocean.grid[i][j] == 1)
                return 0;
    return 1;
}