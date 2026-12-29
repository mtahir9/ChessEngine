#include "gui/Game.hpp"
#include "utils/GUIConstants.hpp"
#include <raylib.h>

using namespace Utils;

int main()
{
    Game game =  Game(SCREEN_WIDTH, SCREEN_HEIGHT, FPS, WINDOW_TITLE);
    game.run();

    return 0;
}