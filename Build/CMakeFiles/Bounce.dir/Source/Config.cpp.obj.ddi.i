# 0 "C:/Other/cpp/Bounce/Source/Config.cpp"
# 1 "C:\\Other\\cpp\\Bounce\\Build//"
# 0 "<built-in>"
# 0 "<command-line>"
# 1 "C:/Other/cpp/Bounce/Source/Config.cpp"
# 1 "C:/Other/cpp/Bounce/Include/Config.h" 1
       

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
# 2 "C:/Other/cpp/Bounce/Source/Config.cpp" 2

Config::Config():
    windowWidth(400),
    windowHeight(1000),
    lives(10),
    paddleWidth(200),
    paddleHeight(20),
    paddleSpeed(1200),
    ballSize(15),
    ballSpeed(400),
    ballSpawnCooldown(1),
    musicVolume(30),
    sfxVolume(50)
{}
