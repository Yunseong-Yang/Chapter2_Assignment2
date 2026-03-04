#pragma once
#include "Player.h"
#include <string>

class Magician : public Player
{
public:
	Magician(std::string nickname);
protected:
	void attack() override;
	void attack(class Monster* monster) override;
};