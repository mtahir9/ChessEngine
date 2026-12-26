#include "gui/Game.hpp"
#include "raylib.h"

Game::Game(int screenWidth, int screenHeight, int targetFPS, const char *windowTitle)
	: m_screenWidth{ screenWidth }, m_screenHeight{ screenHeight }, m_fps{ targetFPS }, m_windowTitle{ windowTitle } {
	InitWindow(screenWidth, screenHeight, windowTitle);
	SetTargetFPS(targetFPS);
}

Game::~Game() {
	CloseWindow();
}

void Game::run() {
	while (!WindowShouldClose()) {
		ClearBackground(DARKGRAY);
		DrawFPS(10, 20);

		EndDrawing();
	}
}