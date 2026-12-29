#include "gui/Game.hpp"
#include "raylib.h"
#include "gui/Renderer.hpp"
#include "core/Board.hpp"

Game::Game(int screenWidth, int screenHeight, int targetFPS, const char *windowTitle)
	: m_screenWidth{ screenWidth }, m_screenHeight{ screenHeight }, m_fps{ targetFPS }, m_windowTitle{ windowTitle }, m_textureManager{}, m_renderer{m_textureManager} {
	InitWindow(screenWidth, screenHeight, windowTitle);
	m_textureManager.loadTextures();
	SetTargetFPS(targetFPS);
}

Game::~Game() {
	m_textureManager.unloadTextures();
	CloseWindow();
}

void Game::run() {
	Board board{};
	while (!WindowShouldClose()) {
		BeginDrawing();
		m_renderer.drawBoard();
		m_renderer.drawPieces(board);

		EndDrawing();
	}
}