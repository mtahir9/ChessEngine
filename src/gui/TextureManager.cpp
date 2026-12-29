#include "gui/TextureManager.hpp"
#include "utils/GUIConstants.hpp"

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

void TextureManager::unloadTextures() {
	for (auto &t : m_textures) {
		UnloadTexture(t.second);
	}

	m_textures.clear();
}
