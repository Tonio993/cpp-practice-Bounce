#pragma once

#include <SFML/Graphics.hpp>

class Stats
{
private:
    sf::Font font_;

    sf::Text scoreText_;
    sf::Text livesText_;
    sf::Text highScoreText_;

    int score_;
    int lives_;
    int highScore_;

    bool newHighScore_;

public:
    Stats();

    int GetScore() const;
    void SetScore(int score);

    int GetLives() const;
    void SetLives(int lives);

    int GetHighScore() const;
    void SetHighScore(int highScore);

    void AddPoint();

    void Draw(sf::RenderWindow& window) const;

    void Reset();
};