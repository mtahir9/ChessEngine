#include "gui/Game.hpp"
#include "utils/Constants.hpp"
#include <raylib.h>

int main()
{
    Game game =  Game(Utils::SCREEN_WIDTH, Utils::SCREEN_HEIGHT, Utils::FPS, Utils::WINDOW_TITLE);
    game.run();

    return 0;
}