#include "Ball.h"


void Ball::CollCheck() {

	this->lastPosX = this->xPos - this->BallMX;
	this->lastPosY = this->yPos - this->BallMY;

	this->nextPosX = this->xPos + this->BallMX;
	this->nextPosY = this->yPos + this->BallMY - this->inverter;

}

void Ball::MoveUpdate() {



	this->xPos += this->BallMX;
	this->yPos += this->BallMY;


}

void Ball::ReverseDirectX(int x, int y) {

	if (x < this->xPos ||x > this->xPos)
	{
		this->BallMX = this->BallMX * (-1);
		this->nextPosX = this->xPos + this->BallMX;
		this->nextPosY = this->yPos + this->BallMY;
	}


}


void Ball::ReverseDirectY(int x, int y) {



	if (y > this->yPos || y < this->yPos)
	{
		this->BallMY = this->BallMY * (-1);
		this->nextPosY = this->yPos + this->BallMY;
		this->nextPosX = this->xPos + this->BallMX;

		this->inverter = this->inverter * (-1);
	}
	
}

void Ball::setPostion(int x, int y)
{
	this->xPos = x;
	this->yPos = y;
}

int Ball::getXPostion()
{
	return this->xPos;
}

int Ball::getYPostion()
{
	return this->yPos;
}
