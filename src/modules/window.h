#ifndef WINDOW_H
#define WINDOW_H

#include <SFML/Graphics.hpp>
#include <string>

class WindowHome {
private:
    sf::RenderWindow window;
    void configs(sf::Event& event);

public:
    WindowHome(const std::string& title);
    void start();
};

#endif