#pragma once
#include "GameObject.h"
#include "Alien.h"

class AlienMissile : public GameObject
{
public:
	AlienMissile() : isActive(false) {}
	void fireMissle(Alien& a);
	void update();
	void setActive(bool state) { this->isActive = state; }
	bool getState() { return this->isActive; }
	bool FireMissle = true;

private:
	bool isActive;
};

