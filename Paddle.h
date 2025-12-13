#ifndef  PADDLE_H
#define PADDLE_H

#include "raylib.h"

class Paddle {
	Rectangle paddle;
	const float w = 40, h = 20;

public:
	Paddle();
	void DrawPaddle();
	void setX(float x);
	void setY(float y);
	Rectangle getPaddle();
};

#endif // ! PADDLE_H
