#include "raylib.h"
#include "parameter.h"
#include "Paddle.h"
#include <iostream>

int main() {

	Paddle Player_P(0,250), Com_P(0,-250);
	Com_P.color = BLUE;
	
	int movement_speed = 5;
	int player_speed = 7;


	InitWindow(ScreenWidth, ScreenHeight, Title);

	SetTargetFPS(60);

	while (!WindowShouldClose()) {

		// UPDATES

		if (IsKeyDown(KEY_D)) {
			Player_P.paddle.x += player_speed;
		}
		if (IsKeyDown(KEY_A)) {
			Player_P.paddle.x -= player_speed;
		}

		if (Player_P.paddle.x < 0) {
			Player_P.paddle.x = 0;
		}
		if (Com_P.paddle.x < 0) {
			Com_P.paddle.x = 0;
			movement_speed = 5;
		}
		if (Player_P.paddle.x + Player_P.paddle.width > ScreenWidth) {
			Player_P.paddle.x = ScreenWidth - Player_P.paddle.width;
		}
		if (Com_P.paddle.x + Com_P.paddle.width > ScreenWidth) {
			Com_P.paddle.x = ScreenWidth - Com_P.paddle.width;
			movement_speed = -5;
		}

		Com_P.paddle.x += movement_speed;

		BeginDrawing();

		ClearBackground(RAYWHITE);

		Player_P.DrawPaddle();
		Com_P.DrawPaddle();

		EndDrawing();
	}

	/*

	TASK : CREATE THE SECOND PADDLE

	*/

	CloseWindow();
}