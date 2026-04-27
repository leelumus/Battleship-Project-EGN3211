Liam Mowatt ~ 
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

In order to initate this project and test it you can set it up in any environment as long as you have the proper install and compiler of your choice for C
Locate the Battleship Project folder on the directory you set it to and type in ./battleship to get the project going!

Core Components
Board > ocean + target grids
Ship > size, position, hits
Player > strategy (random vs smart)
Game > manages turns
Metrics > stats across runs
