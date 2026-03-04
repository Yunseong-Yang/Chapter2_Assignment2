#include "Thief.h"
#include "Monster.h"
#include <iostream>

Thief::Thief(std::string nickname)
	: Player(nickname)
{
	job_name = "Thief";
	HP = 100;
	MP = 50;
	power = 20;
	defence = 10;
	accuracy = 20;
	speed = 15;
}

void Thief::attack()
{
	std::cout << "단검을 휘두룹니다!" << "\n";
}

void Thief::attack(Monster* monster)
{
	for (int i = 0; i < 5; i++)
	{
		int damage = (power - monster->getDefence()) / 5 <= 0 ? 1 : (power - monster->getDefence()) / 5;
		std::cout << monster->getName() << "에게 단검으로 " << damage << "의 피해를 입혔다!" << "\n";
		monster->setHP(monster->getHP() - damage);

		if (monster->getHP() <= 0)
		{
			break;
		}
	}
}