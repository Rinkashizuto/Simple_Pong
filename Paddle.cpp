#include "Paddle.h"

Paddle::Paddle() {
	paddle.height = h;
	paddle.width = w;
	paddle.x = 500;
	paddle.y = 500;
}

void Paddle::DrawPaddle() {
	DrawRectangleRec(this->paddle, BLACK);
}

void Paddle::setX(float x)
{ 
	paddle.x += x;
}

void Paddle::setY(float y)
{
	paddle.y += y;
}

Rectangle Paddle::getPaddle()
{
	return paddle;
}
