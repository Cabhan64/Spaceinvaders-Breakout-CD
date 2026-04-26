#pragma once
#include "GameObject.h"
#include "math.h"
#include <stdlib.h> 

class Ball : GameObject {

public: 
	void MoveUpdate();
	void CollCheck();
	
	float StartballAngl = rand() % 360; // unused due to unseeded rand
	float BallMX = cosf(30);
	float BallMY = sinf(30);
	float ballAngl;
	
	float BallSpd = 1;
	float nextPosX;
	float nextPosY;
	float lastPosX;
	float lastPosY;
	int inverter = -0;// curnetly unused


	void setPostion(int x, int y);
	int getXPostion();
	int getYPostion();
	void ReverseDirectX(int x, int y);
	void ReverseDirectY(int x, int y);

};