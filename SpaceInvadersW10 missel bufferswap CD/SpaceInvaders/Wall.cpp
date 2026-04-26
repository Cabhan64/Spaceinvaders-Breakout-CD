#include "Wall.h"
int Wall::x; // extra copy?
int Wall::y;

void Wall::setPostion(int x, int y)
{
	this->xPos = x;
	this->yPos = y;
}

int Wall::getXPostion()
{
	return this->xPos;
}

int Wall::getYPostion()
{
	return this->yPos;
}
