#pragma once
#include <cstddef>

enum class PieceColor {
	None,
	White,
	Black
};

enum class CastlingRights : unsigned char{
	None = 0,
	WhiteShortCastle = 1 << 0,
	WhiteLongCastle = 1 << 1,
	BlackShortCastle = 1 << 2,
	BlackLongCastle = 1 << 3,
	All = WhiteShortCastle | WhiteLongCastle | BlackShortCastle | BlackLongCastle
};

constexpr CastlingRights operator|(CastlingRights a, CastlingRights b) {
	return static_cast<CastlingRights>(
		static_cast<unsigned char>(a) | static_cast<unsigned char>(b)
		);
}

enum class PieceType {
	None,
	Pawn,
	Knight,
	Bishop, 
	Rook,
	Queen,
	King
};

struct Piece {
	PieceType pieceType = PieceType::None;
	PieceColor pieceColor = PieceColor::None;
};