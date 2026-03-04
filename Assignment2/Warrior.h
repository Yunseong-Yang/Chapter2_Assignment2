#pragma once

#include <string>
#include "Player.h"

class Warrior : public Player
{

public:
	Warrior(std::string nickname);

protected:
	void attack() override;
	void attack(class Monster* monster) override;
};