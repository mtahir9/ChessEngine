#include "gui/Game.hpp"
#include "raylib.h"
#include "gui/Renderer.hpp"
#include "core/Board.hpp"

Game::Game(int screenWidth, int screenHeight, int targetFPS, const char *windowTitle)
	: m_screenWidth{ screenWidth }, m_screenHeight{ screenHeight }, m_fps{ targetFPS }, m_windowTitle{ windowTitle } {
	InitWindow(screenWidth, screenHeight, windowTitle);
	SetTargetFPS(targetFPS);
}

Game::~Game() {
	CloseWindow();
}

void Game::run() {
	Renderer renderer = Renderer();
	Board board = Board();
	while (!WindowShouldClose()) {
		BeginDrawing();
		renderer.drawBoard();

		EndDrawing();
	}
}