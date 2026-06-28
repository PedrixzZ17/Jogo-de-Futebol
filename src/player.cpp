#include "player.hpp"

#include <utility>

Player::Player(std::string name, float x, float y)
    : name_(std::move(name)), x_(x), y_(y) {}

void Player::move(float dx, float dy) {
    x_ += dx;
    y_ += dy;
}

const std::string& Player::name() const {
    return name_;
}

float Player::x() const {
    return x_;
}

float Player::y() const {
    return y_;
}
