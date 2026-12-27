4. Your development order
I would follow this order from your current position:
Step	File	Objective
1	Game.cpp	Initialize the window and game loop.
2	Renderer.hpp	Define renderer members and functions.
3	Renderer.cpp	Draw the 64 alternating squares.
4	Game.cpp	Integrate the renderer into the game loop.
5	Piece.hpp	Define piece types, colors and representation.
6	Board.hpp/.cpp	Initialize the starting chess position.
7	Renderer.cpp	Load and render piece textures.
8	Game.cpp	Implement mouse input and piece selection.
9	MoveGenerator.cpp	Implement chess movement rules.

Development branches
Branch					Responsibility	

feature/architecture	Project foundation and application structure	
feature/board	Internal chessboard representation	
feature/renderer	Graphical rendering of the board and pieces	
feature/move-generation	Chess piece movement and legal move generation	
feature/input	Player interaction and piece selection	
feature/game-rules	Special moves and game-ending conditions	
feature/engine	Chess AI and position evaluation	