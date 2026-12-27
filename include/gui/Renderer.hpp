#pragma once
#include "raylib.h"

class Renderer {
public:
	Renderer();

	void drawBoard() const;
private:
	int m_squareSize;
	Color m_lightSquareColor;
	Color m_darkSquareColor;
	Vector2 m_boardPosition;
};