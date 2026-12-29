#pragma once
#include "raylib.h"
#include <array>
#include "core/Piece.hpp"
#include "core/Board.hpp"
#include "gui/TextureManager.hpp"

class Renderer {
public:
	Renderer(const Board& board, const TextureManager& textureManager);
	~Renderer();

	void drawBoard() const;
	void drawPieces(Board& board) const;

private:
	void drawPiece(const Piece & piece, Vector2 position) const;

	int m_squareSize;
	Color m_lightSquareColor;
	Color m_darkSquareColor;
	Vector2 m_boardPosition;
	const TextureManager& m_textureManager;
	const Board& m_board;
};