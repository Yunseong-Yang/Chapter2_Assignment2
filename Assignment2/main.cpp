#include <iostream>
#include <string>
#include <cstdlib>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"

int main()
{
	std::string jobs[] = { "전사", "마법사", "도적", "궁수" };
	int job_choice = 0;

    std::string nickname;

    Player* player = nullptr;

    std::cout << "* 닉네임을 입력해주세요: ";
    std::cin >> nickname;

    std::cout << "<전직 시스템>" << std::endl;
    std::cout << nickname << "님, 환영합니다!" << std::endl;
    std::cout << "* 원하시는 직업을 선택해주세요." << std::endl;

    for (int i = 0; i < 4; i++) {
        std::cout << (i + 1) << ". " << jobs[i] << std::endl;
    }

    std::cout << "선택: ";
    std::cin >> job_choice;

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        std::cout << "잘못된 입력입니다." << std::endl;
        return 1;
    }

    player->attack();
    player->printPlayerStatus();

    if (player != nullptr)
	{
		delete player;
	}
    /*
	* Challenge: 몬스터와 전투 시스템 구현하기

    player->printPlayerStatus();

	std::string monster_name[4] = { "슬라임", "고블린", "오크", "드워프" };

	Monster* monster = new Monster(monster_name[rand() % 4]);

	while (true)
    {
		player->attack(monster);
        monster->printMonsterStatus();
        
		if (monster->getHP() <= 0)
        {
			break;
		}

		monster->attack(player);
        player->printPlayerStatus();
		if (player->getHP() <= 0)
		{
            break;
		}
	}

    if (player != nullptr || monster != nullptr) 
    {
        delete player;
		delete monster;
    }
    */

    return 0;
}
