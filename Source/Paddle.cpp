#include "Paddle.h"
#include "Config.h"

#include <algorithm>

Paddle::Paddle():
    speed_(gConfig.paddleSpeed)
{
    shape_.setSize({gConfig.paddleWidth, gConfig.paddleHeight});
    shape_.setOrigin(shape_.getGeometricCenter());
    shape_.setFillColor(sf::Color::Green);
    shape_.setPosition({gConfig.windowWidth * 0.5f, gConfig.windowHeight * 0.85f});
}

void Paddle::Draw(sf::RenderWindow& window) const
{
    window.draw(shape_);
}

void Paddle::Move(float delta)
{
    float position = shape_.getPosition().x;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
    {
        position -= speed_ * delta;
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
    {
        position += speed_ * delta;
    }

    float halfWidth = shape_.getSize().x / 2;
    position = std::clamp(position, halfWidth, gConfig.windowWidth - halfWidth);

    shape_.setPosition({position, shape_.getPosition().y});
}

sf::FloatRect Paddle::GetBounds() const
{
    return shape_.getGlobalBounds();
}
