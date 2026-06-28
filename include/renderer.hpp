#pragma once

#include "player.hpp"

class Renderer {
public:
    void initialize();
    void renderFrame(const Player& player) const;
};
