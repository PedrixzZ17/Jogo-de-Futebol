#pragma once

#include <string>

class Player {
public:
    Player(std::string name, float x, float y);

    void move(float dx, float dy);

    const std::string& name() const;
    float x() const;
    float y() const;

private:
    std::string name_;
    float x_;
    float y_;
};
