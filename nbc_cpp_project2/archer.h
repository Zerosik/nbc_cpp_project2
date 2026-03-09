#pragma once
#include "player.h"
#include <string>
using namespace std;

class Monster;

class Archer : public Player {
public:
	Archer(string nickname);
	void attack() override;
	void attack(Monster* m) override;
};