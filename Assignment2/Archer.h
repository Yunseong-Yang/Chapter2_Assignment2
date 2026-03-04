#pragma once

#include "Player.h"
#include <string>

class Archer : public Player
{
public:
	Archer(std::string nickname);
protected:
	void attack() override;
	void attack(class Monster* monster) override;
};