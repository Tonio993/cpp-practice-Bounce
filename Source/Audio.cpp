#include "Audio.h"
#include "Config.h"

Audio::Audio():
    music_("Content/Theme.mp3"),
    bounceSoundBuffer_("Content/Bounce.mp3"),
    bounceSound_(bounceSoundBuffer_)
{
    music_.setVolume(gConfig.musicVolume);
    music_.setLooping(true);
    music_.play();

    bounceSound_.setVolume(gConfig.sfxVolume);
}

void Audio::playBounce()
{
    bounceSound_.play();
}

