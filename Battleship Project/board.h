#ifndef BOARD_H
#define BOARD_H

#define SIZE 10

typedef struct {
    int grid[SIZE][SIZE];
} Board;

void init_board(Board *b);
void place_ships(Board *b);
void print_board(Board *b, const char *title);

#endif