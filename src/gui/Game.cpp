#include "gui/Game.hpp"
#include "raylib.h"
#include "gui/Renderer.hpp"
#include "core/Board.hpp"
#include <iostream>
#include <format>

Game::Game(int screenWidth, int screenHeight, int targetFPS, const char *windowTitle)
	: m_screenWidth{ screenWidth }, m_screenHeight{ screenHeight }, m_fps{ targetFPS }, m_windowTitle{ windowTitle }, m_textureManager{}, m_renderer{m_board, m_textureManager }{
	InitWindow(screenWidth, screenHeight, windowTitle);
	m_textureManager.loadTextures();
	SetTargetFPS(targetFPS);
}

Game::~Game() {
	m_textureManager.unloadTextures();
	CloseWindow();
}

void Game::run() {
	while (!WindowShouldClose()) {
		BeginDrawing();

		// draw
		m_renderer.drawBoard();
		m_renderer.drawPieces(m_board);

		// input

		EndDrawing();
	}
}