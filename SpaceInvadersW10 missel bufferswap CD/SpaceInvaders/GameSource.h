#pragma once
#include <iostream>
#include <string>
#include "Window.h"
#include "Ground.h"
#include "Player.h"
#include "Alien.h"
#include "Barrier.h"
#include "Menu.h"
#include "Missile.h"
#include "AlienMissile.h"
#include "ScreenBuffer.h"
#include "Score.h"
#include "BreakoutLevel.h"
#include "Ball.h"
#include "Wall.h"
#include "Block.h"
#include <array>
#include <vector>
#include <stdio.h>     
#include <stdlib.h>  
#include <time.h> 


#define GROUND 29
#define PLAYER 28

#define BARRIER 22
#define SPEED 20

class GameSource
{
public:
	GameSource();
	~GameSource();

	void setPlayerPoisiton();
	void setAlienPositions();
	void setBarrierPositions();
	void setScorePosition();
	void createBuffers(int width, int height);
	void initaliseGame();
	void initaliseAlienGame();
	void initaliseBreakGame();
	void processInput();
	void swapBuffers();
	void updateGame();
	void updateGameBreak();
	void setGamePositionsBreak(int width, int height);
	void checkCollisionBreak(int width, int height);
	void setGameState(int x);
	void setGamePositions(int width, int height);
	void InitialBreakout(int width, int height);
	void checkCollision(int width, int height);
	void setEnd(int width, int height);
	void drawGame(int width, int height);
	void setBallPoisiton();
	void gameLoop();
	
	

private:
	bool m_runLoop = true;
	Window m_gameWindow; // explain m_ convention
	Ground m_gameGround;

	std::unique_ptr<Menu> m_menu = std::make_unique<Menu>(); //smart pointers
	
	Player* m_player; // raw pointer lecture
	Missile m_missle;
	Score m_score;

	std::vector<Alien> m_aliens;
	AlienMissile m_alienmissile;
	ScreenBuffer m_frontBuffer;
	ScreenBuffer m_backBuffer;
	ScreenBuffer m_resetBuffer;
	std::vector<Barrier> m_barriers;


	BreakoutLevel m_BreakoutLevel1;
	std::unique_ptr <Ball> m_Ball = std::make_unique<Ball>();
	std::vector<Wall> m_Walls;
	std::vector<Block> m_Blocks;

	enum gameState 
	{
		STARTSCREEN,
		LEVEL1,
		LEVEL2,
		EXIT,
		LEVEL1END,
		
	};

	gameState gS;
};