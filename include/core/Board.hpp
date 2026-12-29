#pragma once
#include "Piece.hpp"
#include <vector>
#include <array>
#include <optional>
#include <string_view>
#include <string>
#include "Move.hpp"

class Board {
public:
	Board();
	//~Board();

	// getters
	const Piece &getPiece(int square) { return m_squares.at(square); }
	const Piece &getPiece(std::string_view square) { return m_squares.at(squareFromAlgebraic(square)); }
	PieceColor getSideToMove() const { return m_sideToMove; }
	CastlingRights getCastlingRights() const { return m_castlingRights; }
	constexpr std::optional<int> getEnPassantSquare() const { return m_enPassantSquare; }
	constexpr int getHalfMove() const { return m_halfMoveClock; }
	constexpr int getFullMove() const { return m_fullMoveClock; }

	void reset(); // restores the board to the standard starting chess position
	void clear(); // makes the board completely empty
	constexpr bool isEmpty() const;
	void loadFEN(const std::string& fen);

	// helper function that converts a board square corresponding to its 
	// appropriate int value on the 1d array representing the board
	constexpr int squareFromAlgebraic(std::string_view square);
	constexpr bool parsePiecePlacement(std::string_view placement);
	Piece charToPiece(unsigned char piece);
	
	// TODO: implement later
	constexpr bool makeMove(Move &move);
	constexpr bool undoMove();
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