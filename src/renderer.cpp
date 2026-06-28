#include "renderer.hpp"

#include <iostream>

void Renderer::initialize() {
    std::cout << "Renderer OpenGL leve inicializado (stub)." << std::endl;
}

void Renderer::renderFrame(const Player& player) const {
    std::cout << "Renderizando campo low-poly | Jogador " << player.name()
              << " em (" << player.x() << ", " << player.y() << ")"
              << std::endl;
}
