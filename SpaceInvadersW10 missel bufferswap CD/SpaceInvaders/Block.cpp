#include "Block.h"
int Block::x; // extra copy?
int Block::y;

void Block::setPostion(int x, int y)
{
	this->xPos = x;
	this->yPos = y;
}

int Block::getXPostion()
{
	return this->xPos;
}

int Block::getYPostion()
{
	return this->yPos;
}
