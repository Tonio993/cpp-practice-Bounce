#pragma once

#include <SFML/Audio.hpp>

class Audio
{
private:
    sf::Music music_;
    sf::SoundBuffer bounceSoundBuffer_;
    sf::Sound bounceSound_;

public:
    Audio();

    void playBounce();
};