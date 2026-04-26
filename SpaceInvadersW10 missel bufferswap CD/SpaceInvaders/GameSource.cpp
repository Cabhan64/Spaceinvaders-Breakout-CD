#include "GameSource.h"

int Alien::m_speed; // define static variable

extern int menuChoice; 

GameSource::GameSource(): m_player(new Player()), m_aliens(), m_barriers(), m_Ball(new Ball()), m_Walls(), m_Blocks() {} // heap allocatoin (explain new and pointer)

GameSource::~GameSource()
{
	

}; // ";" is not needed but is will not break the code


void GameSource::setPlayerPoisiton()
{
	m_player->setXPos(15);
	m_player->setYPos(PLAYER);
}

void GameSource::setBallPoisiton()
{
	m_Ball->setPostion(15,15);

}

void GameSource::setAlienPositions()
{

	for (int i = 0; i < 20; i++)
	{
		m_aliens.emplace_back(Alien());
	}


	for (int i = 0; i < 20; i++)
	{
		m_aliens[i].setPostion(i*3, 1);
	}
}

void GameSource::setScorePosition()
{
	
		m_score.setPostion(0,0);
}

void GameSource::setBarrierPositions()
{
	for (int i = 0; i < 20; i++)
	{
		m_barriers.emplace_back(Barrier());
	}

	for (int i = 0; i < 5; i++)
	{
		m_barriers[i].setPostion(i+10, BARRIER);
	}
	for (int i = 5; i < 10; i++)
	{
		m_barriers[i].setPostion(i+25, BARRIER);
	}
	for (int i = 10; i < 15; i++)
	{
		m_barriers[i].setPostion(i+40, BARRIER);
	}
	for (int i = 15; i < 20; i++)
	{
		m_barriers[i].setPostion(i+55, BARRIER);
	}
}

void GameSource::createBuffers(int width, int height)
{
	// create the buffer
	m_backBuffer = ScreenBuffer(width, height);
	m_frontBuffer = ScreenBuffer(width, height);
	m_resetBuffer = ScreenBuffer(width, height);

	for (int i = 0; i < width; ++i) {
		for (int j = 0; j < height; ++j) {
			m_resetBuffer.setChar(i, j, ' ');
		}
	}

}

void GameSource::swapBuffers()
{

		m_frontBuffer = std::move(m_backBuffer);
		m_backBuffer = m_resetBuffer;
}

void GameSource::initaliseGame()
{
	m_gameWindow.setWindow(80, 30);	
	createBuffers(80,30);
	
	

	gS = STARTSCREEN; // set starting gameState
}

void GameSource::initaliseAlienGame()
{
	setPlayerPoisiton();
	setAlienPositions();
	setBarrierPositions();
	setScorePosition();

}

void GameSource::initaliseBreakGame()
{
	setPlayerPoisiton();
	setScorePosition();
	setBallPoisiton();
	InitialBreakout(80, 30);

}


void GameSource::processInput()
{

	if(menuChoice == 1){
	m_player->update();
	m_missle.fireMissle(*m_player);
	}
	else if (menuChoice == 2) {
		m_player->update();

	}


}

void GameSource::updateGame()
{
	int x;
	int tempx;
	int tempy;
	int Shootrand;
	srand(time(NULL));
	Shootrand = rand() % 20;


	//x = m_aliens[0].getYP() > SPEED ? 2 : 1; //Ternary Operator - Same as below
	
	//for (int i = 0; i < sizeof(m_aliens) / sizeof(m_aliens[0]); i++) // explain sizeof
	//	m_aliens[i].setSpeed(x); // why is this terrible? (fix for CW?)



	for (int i = 0; i < m_aliens.size(); i++) {
		

		if (i == Shootrand && m_aliens[i].getActive()) {
			m_alienmissile.fireMissle(m_aliens[i]);

		}





		if (m_aliens[i].xdelay > 2 && m_aliens[i].xswitch) {
		tempx = m_aliens[i].getXP() + 1;
		m_aliens[i].xdelay = 0;
		
		}
		else if(m_aliens[i].xdelay > 2 && !m_aliens[i].xswitch) {
			tempx = m_aliens[i].getXP() - 1;
			m_aliens[i].xdelay = 0;
			
		}
		else {
			tempx = m_aliens[i].getXP();
			m_aliens[i].xdelay++;
		}

		if (m_aliens[i].ydelay > 60) {
			tempy = m_aliens[i].getYP() + 1;
			m_aliens[i].ydelay = 0;

			if (m_aliens[i].xswitch) {
				m_aliens[i].xswitch = false;
			}
			else if (!m_aliens[i].xswitch) {
				m_aliens[i].xswitch = true;
			}

		}
		else {
			tempy = m_aliens[i].getYP();
			m_aliens[i].ydelay++;
		}
		

		m_aliens[i].setPostion(tempx, tempy);

	}


	//if (m_aliens[0].getYP() > SPEED)
	//{
	//	m_aliens[0].setSpeed(2);
	//}
	//else
	//{
	//	m_aliens[0].setSpeed(1);
	//}

}

void GameSource::updateGameBreak() {

	m_Ball->CollCheck();

	checkCollisionBreak(m_gameWindow.getWidth(), m_gameWindow.getHeight());

	m_Ball->MoveUpdate();

}

void GameSource::setGameState(int x)
{
	if (x == 1) {
		initaliseAlienGame();
	}
	if (x == 2) {
		initaliseBreakGame();
	}

	gS = static_cast<gameState>(x); //casting lecture
}

void GameSource::InitialBreakout(int width, int height) {


	m_BreakoutLevel1.setLevelSize(width, height);
	std::string Levelsetup;
	Levelsetup += "##########################";
	Levelsetup += "#...BBBBBBBBBBBBBBBBB....#";
	Levelsetup += "#...BBBBBBBBBBBBBBBBB....#";
	Levelsetup += "#........................#";
	Levelsetup += "#...BBBBBBBBBBBBBBBBB....#";
	Levelsetup += "#...BBBBBBBBBBBBBBBBB....#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	Levelsetup += "#........................#";
	m_BreakoutLevel1.setLevel1Setup(Levelsetup);

	int bNo = 0;
	int wNo = 0;
	int cNo = 0;
	for (int i = 0; i < 28; i++)
	{
		for (int j = 0; j < 26; j++)
		{
			switch (m_BreakoutLevel1.Level1[bNo]) {
			case '#':

				m_Walls.emplace_back(Wall());

				wNo++;
				break;
			case '.':

				break;
			case 'B':
				m_Blocks.emplace_back(Block());
				cNo++;
				break;
			}

			if (bNo < m_BreakoutLevel1.Level1.size()) { bNo++; }
		}
	}

	bNo = 0;
	wNo = 0;
	cNo = 0;
	for (int i = 0; i < 28; i++)
	{
		for (int j = 0; j < 26; j++)
		{
			switch (m_BreakoutLevel1.Level1[bNo]) {
			case '#':

				

				wNo++;
				break;
			case '.':

				break;
			case 'B':
				m_Blocks[cNo].setPostion(j, i);
				cNo++;
				break;
			}

			if (bNo < m_BreakoutLevel1.Level1.size()) { bNo++; }
		}
	}


}

void GameSource::setGamePositions(int width, int height)  //potentially save and read from textfile?
{ //Break here to show copies (Dynamic vs Static array)
	for (int i = 0; i < height; i++)
	{	

		checkCollision(width, height);
		// draw to screen
		m_score.draw(m_score.ScoreValue);
		
		//fix this 

		for (int j = 0; j < width; j++) 
		{
			// sizeof(m_score.ScoreText) / sizeof(m_score.ScoreText[0] dosnt work?
			for (int sNo = 0; sNo <= m_score.ScoreText.size(); sNo++) {

				m_backBuffer.setChar(m_score.getXPos() + sNo, m_score.getYPos(), m_score.ScoreText[sNo]);

			}

		}

		for (int j = 0; j < width; j++) // draw aliens
		{
			for (int aNo = 0; aNo < m_aliens.size(); aNo++) //3rd for loop, can this be improved? 2D array
			{
				if ((m_aliens[aNo].getYP() == i) && (m_aliens[aNo].getXP() == j))
				{
					if (m_aliens[aNo].getActive()) {
						m_backBuffer.setChar(m_aliens[aNo].getXP(), m_aliens[aNo].getYP(), 'X');
					}
				}
			}
		}

		if (i == (BARRIER)) //draw barriers (explain the macro (openGL))
		{
			for (int j = 0; j < width; j++)
			{
				for (unsigned int bNo = 0; bNo < m_barriers.size(); bNo++) // unsigned explain
				{
					if (m_barriers[bNo].getXPostion() == j)
					{
						if (m_barriers[bNo].getState())
						{
							m_backBuffer.setChar(m_barriers[bNo].getXPostion(), BARRIER, '=');
						}
					}
				}
			}
		}

		if (i == (PLAYER)) //draw player
		{
			for (int j = 0; j < width; j++)
				if (m_player->getXPos() == j)
				{
					m_backBuffer.setChar(m_player->getXPos(), PLAYER, '^');
				}
		}


		else if (i == (GROUND))	//draw ground
		{
			for (int j = 0; j < width; j++)
				m_backBuffer.setChar(j, GROUND, '-');
		}
	}

	if (m_missle.getState())
	{
		m_backBuffer.setChar(m_missle.getXPos(), m_missle.getYPos(), '!');
		m_missle.update();
	}

	if (m_alienmissile.getState())
	{
		m_backBuffer.setChar(m_alienmissile.getXPos(), m_alienmissile.getYPos(), '$');
		m_alienmissile.update();
	}
}

void GameSource::setGamePositionsBreak(int width, int height) {

	m_score.setPostion(30, 20);
	int bNo = 0;
	int wNo = 0;
	int cNo = 0;
	for (int i = 0; i < 28; i++)
	{

		for (int j = 0; j < 26; j++)
		{						

				switch (m_BreakoutLevel1.Level1[bNo]) {
				case '#':
					m_Walls[wNo].setPostion(j,i);
					if(m_Walls[wNo].getState()){
					m_backBuffer.setChar(j, i, '#');}
					wNo++;
					
					break;
				case '.':
					
					m_backBuffer.setChar(j, i, ' ');
					break;
				case 'B':
					break;
				}
			
			if (bNo < m_BreakoutLevel1.Level1.size()) { bNo++; }
		}
	}

	for (int i = 0; i < 28; i++)
	{

		for (int j = 0; j < 26; j++)
		{
			for(int cNo = 0;cNo < m_Blocks.size(); cNo++)
			{
				if (m_Blocks[cNo].getXPostion() == j && m_Blocks[cNo].getYPostion() == i)
				{
					m_backBuffer.setChar(j, i, 'B');
				}
				
			}
			
		}
	}


	for (int i = 0; i < height; i++)
	{
		m_score.draw(m_score.ScoreValue);

		for (int j = 0; j < width; j++)
		{

			for (int sNo = 0; sNo <= m_score.ScoreText.size(); sNo++) {

				m_backBuffer.setChar(m_score.getXPos() + sNo, m_score.getYPos(), m_score.ScoreText[sNo]);

			}

		}
	}

	for (int i = 0; i < height; i++)
	{

		if (i == (PLAYER)) //draw player
		{
			for (int j = 0; j < width; j++)
				if (m_player->getXPos() == j)
				{
					m_backBuffer.setChar(m_player->getXPos(), PLAYER, '_');
					m_backBuffer.setChar(m_player->getXPos() + 1, PLAYER, '_');
					m_backBuffer.setChar(m_player->getXPos() - 1, PLAYER, '_');
				}
		}
	}

	for (int i = 0; i < height; i++)
	{

		if (i == (m_Ball->getYPostion())) 
		{
			for (int j = 0; j < width; j++)
				if (m_Ball->getXPostion() == j)
				{
					m_backBuffer.setChar(m_Ball->getXPostion(), m_Ball->getYPostion(), '0');
					

				}
		}
	}




}

void GameSource::checkCollision(int width, int height) {

	for (int i = 0; i < height; i++)
	{

		for (int j = 0; j < width; j++) // draw aliens
		{
			for (int aNo = 0; aNo < m_aliens.size(); aNo++) //3rd for loop, can this be improved? 2D array
			{
				if ((m_aliens[aNo].getYP() == m_missle.getYPos()) && (m_aliens[aNo].getXP() == m_missle.getXPos()))
				{

					if (m_aliens[aNo].getActive()) {
						m_aliens[aNo].setActive(false);
						m_aliens.erase(m_aliens.begin() + aNo);
						m_missle.setActive(false);
						m_score.ScoreValue = m_score.ScoreValue + 10;
					}


				}
			}
		}

		if (i == (BARRIER)) //draw barriers (explain the macro (openGL))
		{
			for (int j = 0; j < width; j++)
			{
				for (unsigned int bNo = 0; bNo < m_barriers.size(); bNo++) // unsigned explain
				{
					if (m_barriers[bNo].getXPostion() == m_missle.getXPos() && m_barriers[bNo].getYPostion() == m_missle.getYPos())
					{
						if (m_barriers[bNo].getState())
						{
							m_barriers[bNo].setState(false);
							m_barriers.erase(m_barriers.begin() + bNo);
							m_missle.setActive(false);
						}

					}

					if (m_barriers[bNo].getXPostion() == m_alienmissile.getXPos() && m_barriers[bNo].getYPostion() == m_alienmissile.getYPos())
					{
						if (m_barriers[bNo].getState())
						{
							m_barriers[bNo].setState(false);
							m_barriers.erase(m_barriers.begin() + bNo);
							m_alienmissile.setActive(false);
						}

					}


				}
			}
		}

		if (i == (PLAYER))
		{
			for (int j = 0; j < width; j++)
				if (m_player->getXPos() == m_alienmissile.getXPos() && m_player->getYPos() == m_alienmissile.getYPos())
				{
					
					m_alienmissile.setActive(false);
					this->setGameState(LEVEL1END);
				}
		}

		if (i == (GROUND)) {

			for (int j = 0; j < width; j++) {
				if ((GROUND) == m_alienmissile.getYPos()) {

					m_alienmissile.setActive(false);
				}


			}

		}

	}

}

void GameSource::checkCollisionBreak(int width, int height) {

	for (int i = 0; i < height; i++)
	{
		for (int j = 0; j < width; j++)
		{
			for (int wNo = 0; wNo < m_Walls.size(); wNo++)
			{
				// second if
				if (m_Walls[wNo].getXPostion() == lround(m_Ball->nextPosX) && m_Walls[wNo].getYPostion() == lround(m_Ball->nextPosY)) {
					
					if ( lround(m_Ball->nextPosX) != lround(m_Ball->lastPosX)){
					m_Ball->ReverseDirectX(m_Walls[wNo].getXPostion(), m_Walls[wNo].getYPostion());
					}
					else if (lround(m_Ball->nextPosY) != lround(m_Ball->lastPosY)) {
						m_Ball->ReverseDirectY(m_Walls[wNo].getXPostion(), m_Walls[wNo].getYPostion());
					}
				}
				
				


			}

			for (int cNo = 0; cNo < m_Blocks.size(); cNo++)
			{
				if (m_Blocks[cNo].getXPostion() == lround(m_Ball->nextPosX) && m_Blocks[cNo].getYPostion() == lround(m_Ball->nextPosY) && m_Blocks[cNo].getState()) {
					
					if (lround(m_Ball->nextPosX) != lround(m_Ball->lastPosX)) {
						m_Ball->ReverseDirectX(m_Blocks[cNo].getXPostion(), m_Blocks[cNo].getYPostion());
						m_Blocks[cNo].setState(false);
						m_Blocks.erase(m_Blocks.begin() + cNo);
						m_score.ScoreValue = m_score.ScoreValue + 10;
					}
					else if (lround(m_Ball->nextPosY) != lround(m_Ball->lastPosY)) {
						m_Ball->ReverseDirectY(m_Blocks[cNo].getXPostion(), m_Blocks[cNo].getYPostion());
						m_Blocks[cNo].setState(false);
						m_Blocks.erase(m_Blocks.begin() + cNo);
						m_score.ScoreValue = m_score.ScoreValue + 10;
					}
				}
				


			}






		}

		if (i == (PLAYER))
		{
			for (int j = 0; j < width; j++)
				if ((m_player->getXPos() == lround(m_Ball->nextPosX) || m_player->getXPos() -1 == lround(m_Ball->nextPosX) || m_player->getXPos() +1 == lround(m_Ball->nextPosX))&& m_player->getYPos() == lround(m_Ball->nextPosY) )
				{

					m_Ball->ReverseDirectY(m_player->getXPos(), m_player->getYPos());
				}
		}

	}



	if (m_Ball->getYPostion() > height) {
		this->setGameState(LEVEL1END);

	}

			/* char Point = m_backBuffer.getChar(round(m_Ball->nextPosY), round(m_Ball->nextPosX));
		
			//invalid char?

			switch (Point) {
			case '#':
				m_Ball->BallMX * (-1);
				m_Ball->BallMY * (-1);
				break;
			case ' ':

				break;
			case 'B':
				m_Ball->BallMX * (-1);
				m_Ball->BallMY* (-1);
				m_backBuffer.setChar(round(m_Ball->nextPosY), round(m_Ball->nextPosX), ' ');

				break;
			}
			*/

}

void GameSource::drawGame(int width, int height)
{
	for (int i = 0; i < height; i++)
	{
		for (int j = 0; j < width; j++) 
		{
			m_gameWindow.setCursorPosition(j,i);
			std::cout << m_frontBuffer.getChar(j,i);
		}
	}
}

void GameSource::setEnd(int width, int height) {

	if (menuChoice == 1) {
	
		delete m_player;
		m_player = nullptr;
	

	}
	if (menuChoice == 2) {
		//delete m_Ball;
		m_Ball = nullptr;
	}


	for (int i = 0; i < height; i++)
	{
		m_score.draw(m_score.ScoreValue);

		for (int j = 0; j < width; j++)
		{
			// sizeof(m_score.ScoreText) / sizeof(m_score.ScoreText[0] dosnt work?
			for (int sNo = 0; sNo <= m_score.ScoreText.size(); sNo++) {

				m_backBuffer.setChar((width/2) + sNo, height/2, m_score.ScoreText[sNo]);

			}

		}

	}
}

void GameSource::gameLoop()
{
	while (gS != gameState::EXIT)
	{
		switch (gS)
		{
		case STARTSCREEN:
			m_menu->run();
			this->setGameState(menuChoice);
			break;
		case LEVEL1:
			this->processInput();
			this->updateGame();
			this->setGamePositions(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			this->swapBuffers();
			this->drawGame(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			break;
		case LEVEL1END:
			this->setEnd(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			this->swapBuffers();
			this->drawGame(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			break;
		case LEVEL2:
			this->processInput();
			this->updateGameBreak();
			this->setGamePositionsBreak(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			this->swapBuffers();
			this->drawGame(m_gameWindow.getWidth(), m_gameWindow.getHeight());
			break;
		}
	}
}
