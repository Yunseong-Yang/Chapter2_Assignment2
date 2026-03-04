#include "Warrior.h"
#include "Monster.h"
#include <iostream>

Warrior::Warrior(std::string nickname)
	: Player(nickname)
{
	job_name = "Warrior";
	HP = 150;
	MP = 30;
	power = 30;
	defence = 20;
	accuracy = 10;
	speed = 5;
}

void Warrior::attack()
{
	std::cout << "검을 휘두룹니다." << "\n";
}

void Warrior::attack(Monster* monster)
{
	int damage = power - monster->getDefence() <= 0 ? 1 : power - monster->getDefence();
	std::cout << monster->getName() << "에게 검으로 " << damage << "의 피해를 입혔다!" << "\n";
	monster->setHP(monster->getHP() - damage);
}
