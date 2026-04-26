#include "AlienMissile.h"

void AlienMissile::fireMissle(Alien& a)
{
	if (!isActive)
	{
		if (FireMissle)
		{
			xPos = a.getXP();
			yPos = a.getYP() + 1;
			isActive = true;
		}
	}
}

void AlienMissile::update()
{
	if (isActive)
	{
		if (this->yPos > 0)
		{
			yPos++;
		}
		else
		{
			isActive = false;
		}
	}
}