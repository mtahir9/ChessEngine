#pragma once
#include <vector>
#include <string>
#include "raylib.h"

namespace Utils {

	// Chess board constants
	constexpr int BOARD_SIZE{ 8 };
	constexpr int ROWS{ 8 };
	constexpr int COLS{ 8 };

	constexpr size_t SQUARE_COUNT{ static_cast<size_t>(BOARD_SIZE * BOARD_SIZE) };

	constexpr int SQUARE_SIZE {80};

	constexpr Color LIGHT_SQUARE{ .r = 240, .g = 217, .b = 181, .a = 255};
	constexpr Color DARK_SQUARE{ .r = 181, .g = 136, .b = 99, .a = 255 };
	
	// GUI constants
	constexpr int SCREEN_WIDTH {SQUARE_SIZE * BOARD_SIZE};
	constexpr int SCREEN_HEIGHT {SQUARE_SIZE * BOARD_SIZE};
	constexpr Vector2 DEFAULT_BOARD_POSITION{0.0f, 0.0f};

	constexpr int FPS{ 60 };
	inline constexpr const char* WINDOW_TITLE{ "Chess" };
}