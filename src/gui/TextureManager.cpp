#include "gui/TextureManager.hpp"
#include "utils/GUIConstants.hpp"

namespace TP = Utils::TexturePaths;

TextureManager::TextureManager() : m_textures{} {}

TextureManager::~TextureManager() {
	unloadTextures();
}

Texture2D TextureManager::getTexture(const std::string &name) const {
	auto texture{ m_textures.find(name) };

	if (texture == m_textures.end())
		return {};

	return texture->second;
}

void TextureManager::loadTexture(std::string_view name, const std::string &filePath) {

	Image pieceImage = LoadImage(filePath.c_str());
	Texture2D texture = LoadTextureFromImage(pieceImage);
	UnloadImage(pieceImage);

	m_textures.emplace(name, texture);
}

void TextureManager::loadTextures() {
	loadTexture("white_pawn", TP::WHITE_PAWN);
	loadTexture("black_pawn", TP::BLACK_PAWN);
	loadTexture("white_knight", TP::WHITE_KNIGHT);
	loadTexture("black_knight", TP::BLACK_KNIGHT);
	loadTexture("white_bishop", TP::WHITE_BISHOP);
	loadTexture("black_bishop", TP::BLACK_BISHOP);
	loadTexture("white_rook", TP::WHITE_ROOK);
	loadTexture("black_rook", TP::BLACK_ROOK);
	loadTexture("white_queen", TP::WHITE_QUEEN);
	loadTexture("black_queen", TP::BLACK_QUEEN);
	loadTexture("white_king", TP::WHITE_KING);
	loadTexture("black_king", TP::BLACK_KING);
}

void TextureManager::unloadTextures() {
	for (auto &t : m_textures) {
		UnloadTexture(t.second);
	}

	m_textures.clear();
}
