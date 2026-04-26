#pragma once
#include "GameObject.h"

class Wall : public GameObject
{
public:

	Wall() : isActive(true) {};

	Wall(const Wall& other)
		: isActive(other.isActive) {
	};

	~Wall() {};

	void setPostion(int x, int y);
	int getXPostion();
	int getYPostion();

	void setState(bool in) { isActive = in; };
	bool getState() { return isActive; }

private:
	static int x;
	static int y;
	bool isActive;
};
