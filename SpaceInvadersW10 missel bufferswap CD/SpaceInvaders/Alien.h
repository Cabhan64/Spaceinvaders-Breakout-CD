#pragma once
#include "GameObject.h"

class Alien:GameObject 
{
public:
	Alien():m_isActive(true) {}; 
	~Alien() {};

	Alien(const Alien& other);
	void setPostion(int x, int y);
	void setSpeed(int x);

	void draw() override; 
	void setActive(bool state);
	bool getActive() { return m_isActive; }

	int getXP() { return this->xPos; };
	int getYP() { return this->yPos; };

	int xdelay = 0;
	int ydelay = 0;
	bool xswitch = true;

private:
	bool m_isActive;
	static int m_speed;
};

