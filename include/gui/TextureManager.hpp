#pragma once

#include "raylib.h"
#include <unordered_map>
#include <string>
#include <algorithm>

class TextureManager {
public:
	TextureManager();
	~TextureManager();

	TextureManager(const TextureManager&) = delete;
	TextureManager& operator = (const TextureManager&) = delete;

	void loadTexture(std::string_view name, const std::string &filePath);
	void loadTextures();
	Texture2D getTexture(const std::string &name) const;

	void unloadTextures();

private:
	std::unordered_map<std::string, Texture2D> m_textures;

};