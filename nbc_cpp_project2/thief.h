#pragma once
#include "player.h"
#include <string>
using namespace std;

class Monster;

class Thief : public Player {
public:
	Thief(string nickname);
	void attack() override;
	void attack(Monster* m) override;
};