#include <iostream>
#include <Rock.hpp>
#include <Game.hpp>
#include <math.hpp>


int main(int argc, char* argv[]) {
    Game game;
    game.addRock(vector2(0, 0));
    game.shootRock(vector2(0, 1), 0);
}