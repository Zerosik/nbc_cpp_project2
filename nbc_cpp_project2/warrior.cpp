#include "warrior.h"
#include "monster.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string nickname) : Player(nickname)
{
	job_name = "전사";
}

void Warrior::attack() 
{
	cout << "검을 휘두릅니다!" << endl;
}

void Warrior::attack(Monster* m)
{
	int dmg = this->getPower() - m->getDEF();
	int hpAfterDealt = m->getHP() - dmg;
	cout << "몬스터 " << m->getName() << "를 검으로 공격" << endl;
	cout << dmg << "의 피해를 입힘" << endl;
	cout << "몬스터 체력 " << m->getHP() << " -> " << m->getHP() - this->getPower() << endl;
	m->setHP(hpAfterDealt);
}
