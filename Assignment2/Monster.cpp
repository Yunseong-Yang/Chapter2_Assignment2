#include "Monster.h"
#include <iostream>

Monster::Monster(std::string name)
	: name(name), HP(10), power(30), defence(10), speed(10) {}

void Monster::printMonsterStatus()
{
	std::cout << "------------------------------------" << std::endl;
	std::cout << "몬스터 이름: " << name << "\n";
	std::cout << "HP: " << HP << "\n";
	std::cout << "Power: " << power << "\n";
	std::cout << "Defence: " << defence << "\n";
	std::cout << "Speed: " << speed << "\n";
	std::cout << "------------------------------------" << std::endl;
}

void Monster::attack(Player* player)
{
	int damage = power - player->getDefence() <= 0 ? 1 : power - player->getDefence();
	std::cout << name << "이(가) " << player->getNickname() << "에게 공격하여 " << damage << "의 피해를 입혔다!" << "\n";
	player->setHP(player->getHP() - damage);
}

std::string Monster::getName()
{
	return name;
}

int Monster::getHP()
{
	return HP;
}

int Monster::getPower()
{
	return power;
}

int Monster::getDefence()
{
	return defence;
}

int Monster::getSpeed()
{
	return speed;
}

void Monster::setName(std::string name)
{
	this->name = name;
}

void Monster::setHP(int HP)
{
	this->HP = HP;
	if (this->HP <= 0)
	{
		this->HP = 0;
		std::cout << name << "이(가) 쓰러졌습니다." << "플레이어가 승리했습니다." << "\n";
	}
	else {
		std::cout << name << "의 HP가 " << HP << "로 변경되었습니다." << "\n";
	}
}

void Monster::setPower(int power)
{
	this->power = power;
}

void Monster::setDefence(int defence)
{
	this->defence = defence;
}

void Monster::setSpeed(int speed)
{
	this->speed = speed;
}