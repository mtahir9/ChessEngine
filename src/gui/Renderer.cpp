#include "gui/Renderer.hpp"
#include "utils/GUIConstants.hpp"
#include "utils/ChessConstants.hpp"

using namespace Utils;

Renderer::Renderer(const Board& board, const TextureManager &textureManager) : m_squareSize{ SQUARE_SIZE }, m_lightSquareColor{ LIGHT_SQUARE }, 
m_darkSquareColor{ DARK_SQUARE }, m_boardPosition{ DEFAULT_BOARD_POSITION }, m_textureManager{ textureManager }, m_board{board} {

}

Renderer::~Renderer() = default;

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

void Renderer::drawPieces(Board& board) const {
	for (int i = 0; i < SQUARE_COUNT; i++) {
		const Piece& piece = board.getPiece(i);

		if (piece.pieceType == PieceType::None) {
			continue;
		}

		int row = static_cast<int>(i / BOARD_SIZE);
		int col = static_cast<int>(i % BOARD_SIZE);

		Vector2 position{
			m_boardPosition.x + col * m_squareSize,
			m_boardPosition.y + row * m_squareSize
		};

		drawPiece(piece, position);
	}
}


void Renderer::drawPiece(const Piece& piece, Vector2 position) const {
	std::string textureName{};

	switch (piece.pieceType) {
		case PieceType::Pawn:
			textureName = (piece.pieceColor == PieceColor::White) 
				? "white_pawn" : "black_pawn";
			break;
		case PieceType::Knight:
			textureName = (piece.pieceColor == PieceColor::White)
				? "white_knight" : "black_knight";
			break;
		case PieceType::Bishop:
			textureName = (piece.pieceColor == PieceColor::White)
				? "white_bishop" : "black_bishop";
			break;
		case PieceType::Rook:
			textureName = (piece.pieceColor == PieceColor::White)
				? "white_rook" : "black_rook";
			break;
		case PieceType::Queen:
			textureName = (piece.pieceColor == PieceColor::White)
				? "white_queen" : "black_queen";
			break;
		case PieceType::King:
			textureName = (piece.pieceColor == PieceColor::White)
				? "white_king" : "black_king";
			break;
	}
	
	const Texture2D &texture = m_textureManager.getTexture(textureName);

	float scale = static_cast<float>(m_squareSize) / texture.width;
	DrawTextureEx(texture, position, 0.0f, scale, WHITE);
}