#pragma once

enum class PieceColor {
	None,
	White,
	Black
};

enum class CastlingRights {
	None = 0,
	WhiteShortCastle = 1 << 0,
	WhiteLongCastle = 1 << 1,
	BlackShortCastle = 1 << 2,
	BlackLongCastle = 1 << 3,
	All = WhiteShortCastle | WhiteLongCastle | BlackShortCastle | BlackLongCastle
};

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