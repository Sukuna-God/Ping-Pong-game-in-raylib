#include <iostream>
#include<raylib.h>

static int screenWidth;
static int screenHeight;

static int ballX;
static int ballY;
static int ballSpeedX;
static int ballSpeedY;

static int _1rectX;
static int _1rectY;

static int _2rectX;
static int _2rectY;

static int rectSpeed;

static Color color = { 125, 230, 80, 90 };

int main() {
	screenHeight = 600;
	screenWidth = 800;

	ballX = screenWidth / 2;
	ballY = screenHeight / 2;
	ballSpeedX = 10;
	ballSpeedY = 10;

	_1rectX = 10;
	_1rectY = screenHeight / 2 - 50;

	_2rectX = screenWidth - 40;
	_2rectY = screenHeight / 2 - 50;

	rectSpeed = 8;

	InitWindow(screenWidth, screenHeight, "Raylib!");

	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		//events

		if (IsKeyDown(KEY_E)) {
			_1rectY -= rectSpeed;
		}
		else if (IsKeyDown(KEY_F)) {
			_1rectY += rectSpeed;
		}


		//update

		if (ballX >= 800 || ballX <= 0) {
			ballSpeedX *= -1;
		}

		if (ballY >= 600 || ballY <= 0) {
			ballSpeedY *= -1;
		}

		ballX += ballSpeedX;
		ballY += ballSpeedY;

		if (ballX > 400) {
			if (ballY >= (_2rectY+50)) {
				_2rectY += rectSpeed;
			}
			else if (ballY <= (_2rectY+50)) {
				_2rectY -= rectSpeed;
			}
		}
		

		//draw
		BeginDrawing();
		ClearBackground(color);

		DrawFPS(10,10);

		DrawCircle(ballX, ballY, 20.0f, WHITE);
		DrawRectangle(_1rectX, _1rectY, 30, 100, WHITE);
		DrawRectangle(_2rectX, _2rectY, 30, 100, WHITE);
		EndDrawing();
	}

	CloseWindow();
	return 0;
}

void computerControl() {

}