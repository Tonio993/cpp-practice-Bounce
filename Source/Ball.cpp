#include "Ball.h"
#include "Random.h"
#include "Config.h"

Ball::Ball():
    speed_(gConfig.ballSpeed)
{
    shape_.setRadius(gConfig.ballSize);
    shape_.setOrigin(shape_.getGeometricCenter());
    shape_.setFillColor(sf::Color::Cyan);
    shape_.setPosition({gConfig.windowWidth * 0.5f, gConfig.windowHeight * 0.25f});

    direction_ = sf::Vector2f(1, sf::radians(gRandom.GetFloat(0, 2 * std::numbers::pi)));
}

void Ball::Draw(sf::RenderWindow& window) const
{
    window.draw(shape_);
}

void Ball::Move(float delta)
{
    shape_.move(direction_ * speed_ * delta);
    
    float halfSize = shape_.getRadius();
    sf::Vector2f position = shape_.getPosition();

    if (position.x <= halfSize)
    {
        direction_.x = std::abs(direction_.x);
    }
    else if (position.x >= gConfig.windowWidth - halfSize)
    {
        direction_.x = -std::abs(direction_.x);
    }

    if (position.y <= halfSize)
    {
        direction_.y = std::abs(direction_.y);
    }
}

bool Ball::Bounce()
{
    if (direction_.y > 0)
    {
        direction_.y *= -1;
        return true;
    }
    return false;
}

bool Ball::IsOffScreen() const
{
    float halfSize = shape_.getRadius();
    return shape_.getPosition().y + halfSize > gConfig.windowHeight;
}

sf::FloatRect Ball::GetBounds() const
{
    return shape_.getGlobalBounds();
}
