#pragma once
#include <string>
using namespace std;

class Player;

class Monster {
	
public:
	Monster(string name);
	void attack(Player* player);
	
	string getName();
	int getHP();
	int getATK();
	int getDEF();
	int getSPEED();
	bool isDead();
	void setName(const string& newName);
	void setHP(const int& newVal);
	void setATK(const int& newVal);
	void setDEF(const int& newVal);
	void setSPEED(const int& newVal);


protected:
	string name = "monster";
	int HP;
	int ATK;
	int DEF;
	int SPEED;
};