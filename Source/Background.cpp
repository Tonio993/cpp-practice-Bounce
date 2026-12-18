#include "Background.h"
#include "Config.h"

Background::Background():
    shape_({static_cast<float>(gConfig.windowWidth), static_cast<float>(gConfig.windowHeight)}),
    texture_("Content/Background.png")
{
    shape_.setTexture(&texture_);
}

void Background::Draw(sf::RenderWindow& window) const
{
    window.draw(shape_);
}