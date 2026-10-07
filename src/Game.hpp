#ifndef GAME_HPP
#define GAME_HPP

#include <LinkedList.hpp>
#include <Rock.hpp>

class Game {
    LinkedList rocks;
    bool simulating = false;


    public:
    Game();
    void setState(LinkedList rocks);
    void addRock(vector2 position);
    void shootRock(vector2 velocity, float angularVelocity);

    private:
    void fixedUpdate();
};

#endif