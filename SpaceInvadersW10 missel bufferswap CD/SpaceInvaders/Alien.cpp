#include "Alien.h"

Alien::Alien(const Alien& other)
{
	std::cout << "copy" << '\n';
}

void Alien::setPostion(int x, int y)
{
	xPos = x;
	yPos = y;
}

void Alien::setActive(bool state) 
{
	this->m_isActive = state;
}

void Alien::draw()
{
	std::cout << "X";
}

void Alien::setSpeed(int x)
{
	this->m_speed = x;
}
