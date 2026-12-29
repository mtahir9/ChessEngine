#pragma once
#include "raylib.h"
#include "ChessConstants.hpp"
#include <string_view>

namespace Utils {
	constexpr Color LIGHT_SQUARE{ .r = 240, .g = 217, .b = 181, .a = 255};
	constexpr Color DARK_SQUARE{ .r = 181, .g = 136, .b = 99, .a = 255 };
	
	// GUI constants
	constexpr int SCREEN_WIDTH {SQUARE_SIZE * BOARD_SIZE};
	constexpr int SCREEN_HEIGHT {SQUARE_SIZE * BOARD_SIZE};
	constexpr Vector2 DEFAULT_BOARD_POSITION{0.0f, 0.0f};

	constexpr int FPS{ 60 };
	inline constexpr const char* WINDOW_TITLE{ "Chess" };

	namespace TexturePaths {
		inline constexpr std::string_view WHITE_PAWN{ "assets/textures/pieces/wP.png" };
		inline constexpr std::string_view BLACK_PAWN{ "assets/textures/pieces/bP.png" };

		inline constexpr std::string_view WHITE_KNIGHT{ "assets/textures/pieces/wN.png" };
		inline constexpr std::string_view BLACK_KNIGHT{ "assets/textures/pieces/bN.png" };

		inline constexpr std::string_view WHITE_BISHOP{ "assets/textures/pieces/wB.png" };
		inline constexpr std::string_view BLACK_BISHOP{ "assets/textures/pieces/bB.png" };

		inline constexpr std::string_view WHITE_ROOK{ "assets/textures/pieces/wR.png" };
		inline constexpr std::string_view BLACK_ROOK{ "assets/textures/pieces/bR.png" };

		inline constexpr std::string_view WHITE_QUEEN{ "assets/textures/pieces/wQ.png" };
		inline constexpr std::string_view BLACK_QUEEN{ "assets/textures/pieces/bQ.png" };

		inline constexpr std::string_view WHITE_KING{ "assets/textures/pieces/wK.png" };
		inline constexpr std::string_view BLACK_KING{ "assets/textures/pieces/bK.png" };
	}
}

