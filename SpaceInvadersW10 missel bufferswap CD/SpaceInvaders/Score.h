#pragma once
#include "GameObject.h"
#include <string>


class Score : public GameObject
{
public:
	Score() : m_isActive(true) {}; //member initilasion in derived class

	int ScoreValue = 0;
	std::string ScoreText = "score: ";
	void setPostion(int x, int y);
	void setActive(bool state);
	void draw(int ScoreValue);

private:
	bool m_isActive;

};

