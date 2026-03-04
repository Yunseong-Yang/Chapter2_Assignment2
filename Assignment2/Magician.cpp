#include "Magician.h"
#include "Monster.h"
#include <iostream>

Magician::Magician(std::string nickname)
	: Player(nickname)
{
	HP = 80;
	MP = 100;
	power = 15;
	defence = 5;
	accuracy = 15;
	speed = 10;
}

void Magician::attack()
{
	std::cout << "마법 화살을 쏩니다!" << "\n";
}

void Magician::attack(Monster* monster)
{
	int damage = power - monster->getDefence() <= 0 ? 1 : power - monster->getDefence();
	std::cout << monster->getName() << "에게 마법 화살로 " << damage << "의 피해를 입혔다!" << "\n";
	monster->setHP(monster->getHP() - damage);
}


