#include "core/Board.hpp"
#include <string>
#include <sstream>
#include <iostream>
#include <optional>
#include "utils/ChessConstants.hpp"

Board::Board() : m_squares{}, m_sideToMove { PieceColor::White }, m_castlingRights{ CastlingRights::None },
m_enPassantSquare{ std::nullopt }, m_halfMoveClock{ 0 }, m_fullMoveClock{ 1 }, m_moveHistory{} {
	reset();
}

Piece Board::getPiece(std::string_view square){
	return m_squares.at(squareFromAlgebraic(square));
}

PieceColor Board::getSideToMove() const {
	return m_sideToMove;
}

void Board::reset(){
	clear();
	loadFEN(Utils::default_fen_pos);
}

void Board::clear(){
	for (Piece& p : m_squares) {
		p = Piece{};
	}
}

int Board::squareFromAlgebraic(std::string_view square) {
	int file{ square.at(0) - 'a' };
	int rank{ square.at(1) - '0' };

	return (8 - rank) * 8 + file;
}

Piece Board::charToPiece(char piece) {
	Piece p{};
	std::array<char, 6> pieces = {'p', 'n', 'b', 'r', 'q', 'k'};

	for (char c : pieces) {
		if (islower(piece) == c) {
			p.pieceColor = isupper(piece) ? PieceColor::White : PieceColor::Black;
		}
	}

	switch (tolower(piece)) {
	case 'p':
		p.pieceType = PieceType::Pawn;
		break;
	case 'n':
		p.pieceType = PieceType::Knight;
		break;
	case 'b':
		p.pieceType = PieceType::Bishop;
		break;
	case 'r':
		p.pieceType = PieceType::Rook;
		break;
	case 'q':
		p.pieceType = PieceType::Queen;
		break;
	case 'k':
		p.pieceType = PieceType::King;
		break;
	}

	return p;
}

[[nodiscard]]
bool Board::parsePiecePlacement(std::string_view placement) {
	int square{0};
	int ranks{ 1 };
	int files{ 0 };
	Piece piece{};

	for (char c : placement) {
		if (c == '/') {
			if (files != 8) {
				return false;
			}

			ranks++;
			files = 0;
			continue;
		}

		if (c >= '1' && c <= '8') {
			int emptySquares{ c - '0'};

			if (files + emptySquares > 8) {
				return false;
			}
			square += emptySquares;
			files += emptySquares;
		}
		else {
			if (files >= 8) {
				return false;
			}
			piece = charToPiece(c);
			if (piece.pieceType == PieceType::None) {
				return false;
			}
			m_squares[square] = piece;
			square++;
			files++;
		}
	}

	return ranks == 8 && files == 8 && square == 64;
}


void Board::loadFEN(const std::string &fen) {
	std::istringstream fenStream{fen};

	std::string piecePlacement{};
	std::string activeColor{};
	std::string castling{};
	std::string enPassant{};
	std::string halfMoveClock{};
	std::string fullMoveClock{};

	bool success = static_cast<bool>(
		fenStream >> piecePlacement >> activeColor >> castling
		>> enPassant >> halfMoveClock >> fullMoveClock
	);

	m_sideToMove = (activeColor == "w") ? PieceColor::White : PieceColor::Black;
	m_castlingRights = CastlingRights::None;

	if (castling.find("K") != std::string::npos) {
		m_castlingRights = m_castlingRights | CastlingRights::WhiteShortCastle;
	}
	if (castling.find("Q") != std::string::npos) {
		m_castlingRights = m_castlingRights | CastlingRights::WhiteLongCastle;
	}
	if (castling.find("k") != std::string::npos) {
		m_castlingRights = m_castlingRights | CastlingRights::BlackShortCastle;
	}
	if (castling.find("q") != std::string::npos) {
		m_castlingRights = m_castlingRights | CastlingRights::BlackLongCastle;
	}

	m_halfMoveClock = stoi(halfMoveClock);
	m_fullMoveClock = stoi(fullMoveClock);
	
	if (enPassant != "-")
		m_enPassantSquare = squareFromAlgebraic(enPassant);
	else
		m_enPassantSquare = std::nullopt;

	clear();
	if (!parsePiecePlacement(piecePlacement))
		std::cerr << "Invalid FEN String!" << "\n";

	std::cout << "Extraction successful: " << success << "\n";
	std::cout << "FEN: " << fen << "\n";
}

constexpr bool Board::isEmpty() const{
	return m_squares.empty();
}