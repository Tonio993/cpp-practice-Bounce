#pragma once

struct Config
{
    int windowWidth;
    int windowHeight;

    int lives;

    float paddleWidth;
    float paddleHeight;
    float paddleSpeed;

    float ballSize;
    float ballSpeed;
    float ballSpawnCooldown;

    float musicVolume;
    float sfxVolume;

    Config();

};

inline const Config gConfig;