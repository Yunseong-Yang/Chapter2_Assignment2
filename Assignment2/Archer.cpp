#include "Archer.h"
#include "Monster.h"
#include <iostream>

Archer::Archer(std::string nickname)
	: Player(nickname)
{
	HP = 80;
	MP = 50;
	power = 15;
	defence = 5;
	accuracy = 20;
	speed = 15;
}

void Archer::attack()
{
	std::cout << "활을 쏩니다!" << "\n";
}

void Archer::attack(Monster* monster)
{
	for (int i = 0; i < 3; i++)
	{
		int damage = (power - monster->getDefence()) / 3 <= 0 ? 1 : (power - monster->getDefence()) / 3;
		std::cout << monster->getName() << "에게 활로 " << damage << "의 피해를 입혔다!" << "\n";
		monster->setHP(monster->getHP() - damage);

		if (monster->getHP() <= 0)
		{
			break;
		}
	}
}