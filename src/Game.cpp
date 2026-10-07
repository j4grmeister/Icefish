#include <Game.hpp>
#include <LinkedList.hpp>
#include <Rock.hpp>

Game::Game() {

}

void Game::setState(LinkedList rocks) {

}

void Game::addRock(vector2 position) {
    Rock newRock;
    newRock.position = position;
    rocks.add(newRock);
}

void Game::shootRock(vector2 velocity, float angularVelocity) {

}

void Game::fixedUpdate() {

}