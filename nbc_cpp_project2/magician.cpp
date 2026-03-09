#include "magician.h"
#include "monster.h"
#include <iostream>
using namespace std;


Magician::Magician(string nickname) : Player(nickname)
{
	job_name = "마법사";
}

void Magician::attack()
{
	cout << "마법탄을 쏩니다!" << endl;
}
void Magician::attack(Monster* m)
{
	int dmg = this->getPower() - m->getDEF();
	int hpAfterDealt = m->getHP() - dmg;
	cout << "몬스터 " << m->getName() << "에게 마력탄 발사" << endl;
	cout << dmg << "의 피해를 입힘" << endl;
	cout << "몬스터 체력 " << m->getHP() << " -> " << m->getHP() - getPower() << endl;
	m->setHP(hpAfterDealt);
}