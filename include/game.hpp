#pragma once

#include "player.hpp"
#include "renderer.hpp"

class Game {
public:
    Game();

    void run();

private:
    void update(char command);
    void printControls() const;

    bool running_;
    Player player_;
    Renderer renderer_;
};
