#pragma once
#include <vector>
#include <string>
#include "raylib.h"

namespace Utils {

	// Chess board constants
	constexpr int BOARD_SIZE{ 8 };

	constexpr size_t SQUARE_COUNT{ static_cast<size_t>(BOARD_SIZE * BOARD_SIZE) };

	constexpr int SQUARE_SIZE{};

	constexpr Color LIGHT_SQUARE{ (240, 217, 181, 1) };
	constexpr Color DARK_SQUARE{ (181, 136, 39, 1) };

	// GUI constants
	constexpr int SCREEN_WIDTH {SQUARE_SIZE * BOARD_SIZE};
	constexpr int SCREEN_HEIGHT {SQUARE_SIZE * BOARD_SIZE};

	constexpr int FPS{ 60 };
	const char* WINDOW_TITLE{ "Chess" };
}