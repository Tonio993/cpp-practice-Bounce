#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

#include "Audio.h"
#include "Stats.h"
#include "Paddle.h"
#include "Ball.h"
#include "Background.h"

class Game
{
private:
    sf::RenderWindow window_;
    Audio audio_;

    sf::Clock clock_;

    Background background_;
    Stats stats_;
    Paddle paddle_;
    std::vector<Ball> balls_;
    sf::Clock ballSpawnTimer_;

public:
    Game();

    bool IsRunning() const;

    void Reset();

    void ProcessEvents();
    void Update();
    void Render();

    void HandleCollisions();
};