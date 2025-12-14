#ifndef  PADDLE_H
#define PADDLE_H

#include "raylib.h"
#include "parameter.h"

struct Paddle {
	Rectangle paddle;
	const float w = 40, h = 20;
	Color color;

public:
	Paddle(float x_offset = 0, float y_offset = 0);
	void DrawPaddle();
};

#endif // ! PADDLE_H
