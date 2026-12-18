#pragma once

#include <SFML/Graphics.hpp>

class Background
{
private:
    sf::RectangleShape shape_;
    sf::Texture texture_;

public:
    Background();

    void Draw(sf::RenderWindow& window) const;
};