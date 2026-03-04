#pragma once

#include <string>
class Player
{
public:
	Player(std::string nickname);

	void printPlayerStatus();
	virtual void attack() = 0;
	virtual void attack(class Monster* monster) = 0;

	std::string getJobName();
	std::string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefence();
	int getAccuracy();
	int getSpeed();

	void setNickname(std::string nickname);
	void setHP(int HP);
	void setMP(int MP);
	void setPower(int power);
	void setDefence(int defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);

protected:
	std::string job_name;
	std::string nickname;
	int level;
	int HP;
	int MP;
	int power;
	int defence;
	int accuracy;
	int speed;
};