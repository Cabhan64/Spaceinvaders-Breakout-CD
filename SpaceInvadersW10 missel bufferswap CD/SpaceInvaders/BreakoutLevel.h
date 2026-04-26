#pragma once
#include "GameObject.h"
#include <string>


class BreakoutLevel : public GameObject {

public:

	BreakoutLevel() {};

	void setLevelSize(int Lwidth, int Lheight);
	void setLevel1Setup(std::string Level1);

	std::string Level1;
	int Lwidth;
	int Lheight;
//	int Bsize = 8;


};
