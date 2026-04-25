This project implements an autonomous Battleship game in C.

Player 1 uses a random targeting strategy (baseline).
Player 2 uses a hunt-and-target strategy:
- Random search until a hit is found
- Then prioritizes adjacent cells

Simulation mode runs 1000 games to evaluate performance.

Results show improved efficiency in Player 2:
- Higher win rate
- Lower average moves

This demonstrates how simple conditional logic improves performance over random selection.