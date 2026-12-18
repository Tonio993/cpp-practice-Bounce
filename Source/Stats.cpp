#include "Stats.h"
#include "Config.h"

#include <fstream>

Stats::Stats():
    font_("Content/Montserrat.ttf"),
    scoreText_(font_),
    livesText_(font_),
    highScoreText_(font_)
{
    scoreText_.setPosition({10, 10});
    scoreText_.setFillColor(sf::Color::Yellow);

    livesText_.setPosition({10, 60});
    livesText_.setFillColor(sf::Color::Cyan);

    highScoreText_.setPosition({10, 110});
    highScoreText_.setFillColor(sf::Color::Red);

    if (std::ifstream file{"Highscore.txt"})
    {
        int high;
        file >> high;
        SetHighScore(high);
    }
    else
    {
        SetHighScore(0);
    }

    Reset();
}

int Stats::GetScore() const
{
    return score_;
}

void Stats::SetScore(int score)
{
    score_ = score;
    scoreText_.setString("Score: " + std::to_string(score));
}

int Stats::GetLives() const
{
    return lives_;
}

void Stats::SetLives(int lives)
{
    lives_ = lives;
    livesText_.setString("Lives: " + std::to_string(lives));
}

int Stats::GetHighScore() const
{
    return highScore_;
}

void Stats::SetHighScore(int highScore)
{
    highScore_ = highScore;
    highScoreText_.setString("High: " + std::to_string(highScore));
}

void Stats::AddPoint()
{
    SetScore(GetScore() + 1);
    if (score_ > highScore_)
    {
        newHighScore_ = true;
        SetHighScore(score_);
    }
}

void Stats::Draw(sf::RenderWindow& window) const
{
    window.draw(scoreText_);
    window.draw(livesText_);
    window.draw(highScoreText_);
}

void Stats::Reset()
{
    if (newHighScore_)
    {
        if (std::ofstream file{"Highscore.txt"})
        {
            file << highScore_;
        }
    }

    newHighScore_ = false;
    SetScore(0);
    SetLives(gConfig.lives);
}