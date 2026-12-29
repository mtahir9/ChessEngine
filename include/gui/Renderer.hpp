#pragma once
#include "raylib.h"
#include <array>
#include "core/Piece.hpp"
#include "core/Board.hpp"

class Renderer {
public:
	Renderer();
	~Renderer();

	void drawBoard() const;
	void drawPieces(const Board& board) const;

private:
	void drawPiece(const Piece & piece, Vector2 position) const;

	int m_squareSize;
	Color m_lightSquareColor;
	Color m_darkSquareColor;
	Vector2 m_boardPosition;
	std::array<Texture2D, 12> m_pieceTextures;
};