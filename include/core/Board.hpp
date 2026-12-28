#pragma once
#include "Piece.hpp"
#include <vector>
#include <array>
#include <optional>
#include <string_view>
#include <string>

class Board {
public:
	Board();
	//~Board();

	Piece getPiece(std::string_view square);
	// Piece getPiece() const;
	PieceColor getSideToMove() const;

	// TODO: implement now
	void reset(); // restores the board to the standard starting chess position
	void clear(); // makes the board completely empty
	constexpr bool isEmpty() const;

	// helper function that converts a board square corresponding to its 
	// appropriate int value on the 1d array representing the board
	int squareFromAlgebraic(std::string_view square);
	bool parsePiecePlacement(std::string_view placement);
	Piece charToPiece(char piece);
	
	// TODO: implement later
	void makeMove();
	void undoMove();
	void getCastlingRights();
	void getEnPassantSquare();
	void loadFEN(const std::string &fen);
	void toFEN();

private:
	std::array<Piece,64> m_squares;
	PieceColor m_sideToMove;
	CastlingRights m_castlingRights;
	std::optional<int> m_enPassantSquare;
	int m_halfMoveClock;
	int m_fullMoveClock;
	std::vector<int> m_moveHistory;
};