#include <stdio.h>
#include <stdlib.h>
#include "board.h"

void init_board(Board *b) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            b->grid[i][j] = 0;
}

void place_ships(Board *b) {
    int ships[5] = {5,4,3,3,2};

    for (int s = 0; s < 5; s++) {
        int placed = 0;

        while (!placed) {
            int x = rand() % SIZE;
            int y = rand() % SIZE;
            int dir = rand() % 2; // 0 = horizontal, 1 = vertical

            int valid = 1;

            for (int i = 0; i < ships[s]; i++) {
                int nx = x + (dir ? i : 0);
                int ny = y + (dir ? 0 : i);

                if (nx >= SIZE || ny >= SIZE || b->grid[nx][ny] != 0)
                    valid = 0;
            }

            if (valid) {
                for (int i = 0; i < ships[s]; i++) {
                    int nx = x + (dir ? i : 0);
                    int ny = y + (dir ? 0 : i);
                    b->grid[nx][ny] = 1;
                }
                placed = 1;
            }
        }
    }
}

void print_board(Board *b, const char *title) {
    printf("\n%s\n  A B C D E F G H I J\n", title);

    for (int i = 0; i < SIZE; i++) {
        printf("%d ", i+1);
        for (int j = 0; j < SIZE; j++) {
            if (b->grid[i][j] == 0) printf(". ");
            else if (b->grid[i][j] == -1) printf("o ");
            else if (b->grid[i][j] == 2) printf("X ");
            else printf(". "); // hide ships
        }
        printf("\n");
    }
}