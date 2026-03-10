#include <iostream>
#include <raylib.h>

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

static int playerScore;
static int botScore;

static bool gameEnd;

static Color color = { 125, 230, 80, 90 };

int main() {
	screenHeight = 600;
	screenWidth = 800;

	ballX = screenWidth / 2;
	ballY = screenHeight / 2;
	ballSpeedX = 8;
	ballSpeedY = 8;

	_1rectX = 10;
	_1rectY = screenHeight / 2 - 50;

	_2rectX = screenWidth - 40;
	_2rectY = screenHeight / 2 - 50;

	rectSpeed = 8;

	InitWindow(screenWidth, screenHeight, "Ping Pong Game");

	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		//events
		PollInputEvents();

		if (IsKeyDown(KEY_E)) {
			if (_1rectY > 0) {
				_1rectY -= rectSpeed;
			}

		}
		if (IsKeyDown(KEY_F)) {
			if (_1rectY < 500) {
				_1rectY += rectSpeed;
			}
		}


		//update

		if (ballX >= (_2rectX) && (ballY >= _2rectY && ballY <= (_2rectY + 100))) {
			ballSpeedX *= -1;
		}

		if (ballX <= (_1rectX + 30) && (ballY >= _1rectY && ballY <= (_1rectY + 100))) {
			ballSpeedX *= -1;
		}

		if (ballX <= 0) {
			ballX = GetScreenWidth() / 2;
			ballY = GetScreenHeight() / 2;
			botScore++;
			ballSpeedX *= -1;
			ballSpeedY *= -1;
		}

		if (ballX >= 800) {
			ballX = GetScreenWidth() / 2;
			ballY = GetScreenHeight() / 2;
			playerScore++;
			ballSpeedX *= -1;
			ballSpeedY *= -1;
			
		}

		if (ballY >= 600 || ballY <= 0) {
			ballSpeedY *= -1;
		}

		ballX += ballSpeedX;
		ballY += ballSpeedY;

		if (ballX > 400) {
			if (ballY >= (_2rectY + 50)) {
				_2rectY += rectSpeed;
			}
			else if (ballY <= (_2rectY + 50)) {
				_2rectY -= rectSpeed;
			}
		}


		//draw
		BeginDrawing();
		ClearBackground(color);

		/*DrawFPS(10,10);*/
		DrawLine(400, 0, 400, 600, WHITE);
		DrawCircle(GetScreenWidth() / 2, GetScreenHeight() / 2, 150.0f, WHITE);
		DrawCircle(ballX, ballY, 20.0f, YELLOW);
		DrawRectangle(_1rectX, _1rectY, 30, 100, MAROON);
		DrawRectangle(_2rectX, _2rectY, 30, 100, PURPLE);
		DrawText(TextFormat("%i", playerScore), 200, 70, 50, WHITE);
		DrawText(TextFormat("%i", botScore), 600, 70, 50, WHITE);
		EndDrawing();

	}

	CloseWindow();
	return 0;
}
