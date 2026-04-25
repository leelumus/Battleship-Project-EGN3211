#include <stdio.h>
#include "game.h"
#include "player.h"
#include "board.h"

void play_single_game() {
    Player p1, p2;
    init_player(&p1);
    init_player(&p2);

    int moves = 0;

    while (1) {
        int x, y;

        random_shot(&x, &y);
        take_shot(&p1, &p2, x, y);
        moves++;

        if (all_sunk(&p2)) {
            printf("Player 1 wins in %d moves\n", moves);
            break;
        }

        smart_shot(&p2, &x, &y);
        take_shot(&p2, &p1, x, y);
        moves++;

        if (all_sunk(&p1)) {
            printf("Player 2 wins in %d moves\n", moves);
            break;
        }
    }

    print_board(&p1.ocean, "Player 1 Ocean");
    print_board(&p2.ocean, "Player 2 Ocean");
}

void simulate_games(int n) {
    int p1_wins = 0, p2_wins = 0, total_moves = 0;

    for (int i = 0; i < n; i++) {
        Player p1, p2;
        init_player(&p1);
        init_player(&p2);

        int moves = 0;

        while (1) {
            int x, y;

            random_shot(&x, &y);
            take_shot(&p1, &p2, x, y);
            moves++;

            if (all_sunk(&p2)) {
                p1_wins++;
                break;
            }

            smart_shot(&p2, &x, &y);
            take_shot(&p2, &p1, x, y);
            moves++;

            if (all_sunk(&p1)) {
                p2_wins++;
                break;
            }
        }

        total_moves += moves;
    }

    printf("\nSimulation Results:\n");
    printf("Games: %d\n", n);
    printf("Player 1 (Random) Wins: %d\n", p1_wins);
    printf("Player 2 (Smart) Wins: %d\n", p2_wins);
    printf("Average Moves: %.2f\n", (float)total_moves / n);
}