#include "gui/Renderer.hpp"
#include "utils/GUIConstants.hpp"
#include "utils/ChessConstants.hpp"

using namespace Utils;

Renderer::Renderer() : m_squareSize{ SQUARE_SIZE }, m_lightSquareColor{ LIGHT_SQUARE }, 
m_darkSquareColor{ DARK_SQUARE }, m_boardPosition{DEFAULT_BOARD_POSITION} {

}

void Renderer::drawBoard() const{
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			int xPos = static_cast<int>(m_boardPosition.x + col * m_squareSize);
			int yPos = static_cast<int>(m_boardPosition.y + row * m_squareSize);
			Color color = (row + col) % 2 == 0 ? m_lightSquareColor : m_darkSquareColor;

			DrawRectangle(xPos, yPos, m_squareSize, m_squareSize, color);
		}
	}
}