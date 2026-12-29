#pragma once
#include <cstddef>
#include <string>

namespace Utils {
	// Chess board constants
	constexpr int BOARD_SIZE{ 8 };
	constexpr int ROWS{ 8 }; // ranks
	constexpr int COLS{ 8 }; // files
	constexpr int SQUARE_SIZE{ 80 };

	constexpr size_t SQUARE_COUNT{ 
		static_cast<size_t>(BOARD_SIZE * BOARD_SIZE) 
	};


	inline const std::string& default_fen_pos{ 
		"rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1" 
	};
}