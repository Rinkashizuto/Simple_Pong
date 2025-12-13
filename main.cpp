#include "raylib.h"
#include "parameter.h"
#include "Paddle.h"
#include <iostream>

int main() {

	Paddle P;
	Screen S;

	Rectangle Screen = {
		Screen.width = int(S.width), Screen.height = int(S.height)
	};


	


	InitWindow(S.width, S.height, S.Title);

	SetTargetFPS(60);

	while (!WindowShouldClose()) {

		// UPDATES

		if (IsKeyDown(KEY_D)) {
			P.setX(10);
		}
		if (IsKeyDown(KEY_A)) {
			P.setX(-10);
		}

		BeginDrawing();

		ClearBackground(RAYWHITE);

		P.DrawPaddle();

		EndDrawing();
	}

	/*
	
	SIMPLE TASK : DRAW THE PADDLE (RECTANGLE) FINISHED!
	EXTRA TASK : MAKE IT MOVE
	EXTRA TASK IMPLEMENT COLLISION

	*/

	CloseWindow();
}