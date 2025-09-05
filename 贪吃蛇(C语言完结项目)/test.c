#define _CRT_SECURE_NO_WARNINGS 1

#include"snake.h"

void test()
{
	Snake snake = { 0 };
	GameStart(&snake);
	GameRun(&snake);
	//GameEnd();
}

int main()
{
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	test();

	getchar();
	return 0;
}