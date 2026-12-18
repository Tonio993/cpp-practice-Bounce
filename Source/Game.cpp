#include "Game.h"
#include "Config.h"

#include <ranges>

Game::Game():
    window_(sf::VideoMode({static_cast<unsigned>(gConfig.windowWidth), static_cast<unsigned>(gConfig.windowHeight)}), "Bounce")
{}

bool Game::IsRunning() const
{
    return window_.isOpen();
}

void Game::Reset()
{
    ballSpawnTimer_.restart();
    stats_.Reset();
    balls_.clear();
}

void Game::ProcessEvents()
{
    while (const auto& event = window_.pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window_.close();
        }
    }
}

void Game::Update()
{
    if (ballSpawnTimer_.getElapsedTime().asSeconds() >= gConfig.ballSpawnCooldown)
    {
        balls_.emplace_back();
        ballSpawnTimer_.restart();
    }

    float delta = clock_.restart().asSeconds();
    paddle_.Move(delta);

    for (Ball& ball : balls_)
    {
        ball.Move(delta);
    }

    HandleCollisions();

    if (stats_.GetLives() <= 0)
    {
        Reset();
    }
}

void Game::Render()
{
    window_.clear();

    background_.Draw(window_);

    paddle_.Draw(window_);

    for (Ball& ball : balls_)
    {
        ball.Draw(window_);
    }

    stats_.Draw(window_);

    window_.display();
}

void Game::HandleCollisions()
{
    sf::FloatRect paddleBounds = paddle_.GetBounds();
    for (Ball& ball : balls_)
    {
        sf::FloatRect ballBounds = ball.GetBounds();

        if (ballBounds.findIntersection(paddleBounds).has_value())
        {
            if (ball.Bounce())
            {
                audio_.playBounce();
                stats_.AddPoint();
            }
        }

        int ballsOffScreen = (int) std::erase_if(balls_, [](Ball ball) { return ball.IsOffScreen(); });
        stats_.SetLives(stats_.GetLives() - ballsOffScreen);
    }
}
