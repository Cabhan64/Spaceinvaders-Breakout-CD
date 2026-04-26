#pragma once
#include "GameObject.h"

class Block : public GameObject
{
public:

	Block() : isActive(true) { xPos = 0; yPos = 0;};

	Block(const Block& other)
		: isActive(other.isActive) {
	};

	~Block() {};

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
