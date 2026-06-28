#include "game.hpp"

#include <iostream>

Game::Game()
    : running_(true), player_("Camisa 10", 0.0F, 0.0F) {}

void Game::run() {
    std::cout << "Football 2026 - Copa do Mundo Engine iniciada!" << std::endl;
    renderer_.initialize();
    printControls();

    while (running_) {
        renderer_.renderFrame(player_);

        char command = '\0';
        std::cin >> command;
        update(command);
    }
}

void Game::update(char command) {
    constexpr float step = 1.0F;

    switch (command) {
        case 'w':
            player_.move(0.0F, step);
            break;
        case 's':
            player_.move(0.0F, -step);
            break;
        case 'a':
            player_.move(-step, 0.0F);
            break;
        case 'd':
            player_.move(step, 0.0F);
            break;
        case 'q':
            running_ = false;
            std::cout << "Encerrando partida." << std::endl;
            break;
        default:
            std::cout << "Comando desconhecido. Use w/a/s/d ou q." << std::endl;
            break;
    }
}

void Game::printControls() const {
    std::cout << "Controles: w/a/s/d move o jogador, q sai." << std::endl;
}
