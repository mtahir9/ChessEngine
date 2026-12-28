#pragma once
#include "raylib.h"
#include "ChessConstants.hpp"

namespace Utils {
	constexpr Color LIGHT_SQUARE{ .r = 240, .g = 217, .b = 181, .a = 255};
	constexpr Color DARK_SQUARE{ .r = 181, .g = 136, .b = 99, .a = 255 };
	
	// GUI constants
	constexpr int SCREEN_WIDTH {SQUARE_SIZE * BOARD_SIZE};
	constexpr int SCREEN_HEIGHT {SQUARE_SIZE * BOARD_SIZE};
	constexpr Vector2 DEFAULT_BOARD_POSITION{0.0f, 0.0f};

	constexpr int FPS{ 60 };
	inline constexpr const char* WINDOW_TITLE{ "Chess" };
}