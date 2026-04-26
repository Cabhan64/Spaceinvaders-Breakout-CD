#include "Score.h"


void Score::setPostion(int x, int y)
{
	xPos = x;
	yPos = y;
}

void Score::setActive(bool state)
{
	this->m_isActive = state;
}


void Score::draw(int score)
{
	ScoreText = "Score:" + std::to_string(score);
};