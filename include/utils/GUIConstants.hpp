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
	inline const std::string filePath = "assets/textures/pieces";

	namespace TexturePaths {
		inline const std::string WHITE_PAWN{ filePath + "/wP.png" };
		inline const std::string BLACK_PAWN{ filePath + "/bP.png" };

		inline const std::string WHITE_KNIGHT{ filePath + "/wN.png" };
		inline const std::string BLACK_KNIGHT{ filePath + "/bN.png" };

		inline const std::string WHITE_BISHOP{ filePath + "/wB.png" };
		inline const std::string BLACK_BISHOP{ filePath + "/bB.png" };

		inline const std::string WHITE_ROOK{ filePath + "/wR.png" };
		inline const std::string BLACK_ROOK{ filePath + "/bR.png" };

		inline const std::string WHITE_QUEEN{ filePath +"/wQ.png" };
		inline const std::string BLACK_QUEEN{ filePath + "/bQ.png" };

		inline const std::string WHITE_KING{ filePath + "/wK.png" };
		inline const std::string BLACK_KING{ filePath + "/bK.png" };
	}
}

