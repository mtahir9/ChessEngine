#pragma once
#include <string>

class Game {
public:
	Game(int screen_width, int screen_height, int fps, const char *window_title);
	~Game();

	Game(const Game&) = delete; 
	Game& operator = (const Game&) = delete; 

	// getters
	int getScreenWidth() const { return m_screenWidth; }
	int getScreenHeight() const { return m_screenHeight; }
	int getFps() const { return m_fps; }

	void run();

private:
	int m_screenWidth;
	int m_screenHeight;
	int m_fps;
	const char *m_windowTitle;
};