#include "Paddle.h"

Paddle::Paddle(float x_offset, float y_offset)
{
	paddle.height = h;
	paddle.width = w;
	paddle.x = ((ScreenWidth - w) / 2) + x_offset;
	paddle.y = ((ScreenHeight - h) / 2) + y_offset;
	color = BLACK;
}

void Paddle::DrawPaddle() {
	DrawRectangleRec(this->paddle, color);
}