#include<stdio.h>
#include<Windows.h>
#include<conio.h>
#include<time.h>
#define MAP_HEIGHT 20
#define MAP_WIDTH 40
#define UP 'w'
#define DOWN 's'
#define LEFT 'a'
#define RIGHT 'd'
typedef struct {
	int x;
	int y;
}Snakenode,wall;
typedef struct {
	int x;
	int y;
	int num;
	char zhong;
}Food;
typedef struct {
	Snakenode snakeNode[1000];
	int length;
	int speed;
}Snake;
struct foodlist {
	char lei;
	int num;
};
struct foodlist Foodlist;
wall zhangai[5];
void GotoXY(int, int);
void Hide();
int Menu();
void Help();
void About();
void InitMap();
void PrintFood();
int MoveSnake();
int IsCorrect();
void SpeedControl();
void Wall(int i);