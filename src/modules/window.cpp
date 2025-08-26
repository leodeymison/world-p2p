#include "window.h"

// Construtor
WindowHome::WindowHome(const std::string& title) : window(sf::VideoMode(800, 600), title) {}

// Método privado
void WindowHome::configs(sf::Event& event) {
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            window.close();
        }
    }
}

// Método público
void WindowHome::start() {
    while (window.isOpen()) {
        sf::Event event;
        configs(event); // chama o método privado

        window.clear(sf::Color::Black);

        // Aqui você desenharia sprites, textos, etc.

        window.display();
    }
}
