#pragma once
#include <string>
#include "gui/TextureManager.hpp"
#include "gui/Renderer.hpp"

class Game {
public:
	Game(int screen_width, int screen_height, int fps, const char *window_title);
	~Game();

	Game(const Game&) = delete; 
	Game& operator = (const Game&) = delete; 

	// getters
	constexpr int getScreenWidth() const { return m_screenWidth; }
	constexpr int getScreenHeight() const { return m_screenHeight; }
	constexpr int getFps() const { return m_fps; }

	void run();
	// detect mouse click, convert mouse pos to square, handle piece selection
	void handleMouseInput();

private:
	int m_screenWidth;
	int m_screenHeight;
	int m_fps;
	const char *m_windowTitle;
	TextureManager m_textureManager;
	Renderer m_renderer;
	Board m_board;
};