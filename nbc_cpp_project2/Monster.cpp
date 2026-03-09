#include "monster.h"
#include "player.h"
#include <iostream>
using namespace std;

Monster::Monster(string name) {
	setName(name);
	setHP(10);
	setATK(30);
	setDEF(10);
	setSPEED(10);
}

void Monster::attack(Player* player)
{
	int dmg = this->getATK() - player->getDefence();
	cout << "몬스터가 " << player->getNickname() << "를 공격" << endl;
	cout << dmg << "의 피해를 입힘" << endl;
	cout << player->getNickname() << "의 체력 " << player->getHP() << " -> " << player->getHP() - dmg << endl;
	player->setHP(player->getHP() - dmg);

}


string Monster::getName()
{
	return string();
}

int Monster::getHP()
{
	return this->HP;
}

int Monster::getATK()
{
	return this->ATK;
}

int Monster::getDEF()
{
	return this->DEF;
}

int Monster::getSPEED()
{
	return this->SPEED;
}

bool Monster::isDead()
{
	return this->HP<=0;
}

void Monster::setName(const string &newName)
{
	this->name = newName;
}

void Monster::setHP(const int& newVal)
{
	this->HP = newVal;
}

void Monster::setATK(const int& newVal)
{
	this->ATK = newVal;
}

void Monster::setDEF(const int& newVal)
{
	this->DEF = newVal;
}

void Monster::setSPEED(const int& newVal)
{
	this->SPEED = newVal;
}
