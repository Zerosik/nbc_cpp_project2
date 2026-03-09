#include "archer.h"
#include "monster.h"
#include <iostream>
using namespace std;


Archer::Archer(string nickname) : Player(nickname)
{
	job_name = "궁수";
}

void Archer::attack()
{
	cout << "활을 쏩니다!" << endl;
}
void Archer::attack(Monster* m)
{
	int dmg = this->getPower() - m->getDEF();
	int hpAfterDealt = m->getHP() - dmg;
	cout << "몬스터 " << m->getName() << "를 사격" << endl;
	cout << dmg << "의 피해를 입힘" << endl;
	cout << "몬스터 체력 " << m->getHP() << " -> " << hpAfterDealt << endl;
	m->setHP(hpAfterDealt);
}