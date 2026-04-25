#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "game.h"

int main() {
    srand(time(NULL));

    int mode;
    printf("Enter mode (1 = single game, 2 = simulation): ");
    scanf("%d", &mode);

    if (mode == 1) {
        play_single_game();
    } else {
        simulate_games(1000); // statistical relevance
    }

    return 0;
}