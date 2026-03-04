#pragma once

#include "Player.h"
#include <string>

class Thief : public Player
{
public:
	Thief(std::string nickname);
protected:
	void attack() override;
	void attack(class Monster* monster) override;
};