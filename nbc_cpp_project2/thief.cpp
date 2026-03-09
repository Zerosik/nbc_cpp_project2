#include "thief.h"
#include "monster.h"
#include <iostream>
using namespace std;


Thief::Thief(string nickname) : Player(nickname)
{
	job_name = "도적";
}

void Thief::attack()
{
	cout << "단검으로 찌릅니다!" << endl;
}
void Thief::attack(Monster* m)
{
	int dmg = this->getPower() - m->getDEF();
	int hpAfterDealt = m->getHP() - dmg;
	cout << "몬스터 " << m->getName() << "를 단검으로 찌름" << endl;
	cout << dmg << "의 피해를 입힘" << endl;
	cout << "몬스터 체력 " << m->getHP() << " -> " << m->getHP() - getPower() << endl;
	m->setHP(hpAfterDealt);
}