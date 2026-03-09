#include <iostream>
#include "player.h"
#include "monster.h"
using namespace std;




Player::Player(string nickname)
{
    setNickname(nickname);
    level = 1;
    setHP(50);
    setMP(50);
    setPower(30);
    setDefence(10);
    setAccuracy(100);
    setSpeed(10);
}

void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "직업: " << job_name << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}
/*
    string job_name;
    string nickname;
    int level;
    int HP;
    int MP;
    int power;
    int defence;
    int accuracy;
    int speed;
*/

string Player::getJobName()
{
    return this->job_name;
}

string Player::getNickname()
{
    return this->nickname;
}

int Player::getLevel()
{
    return this->level;
}

int Player::getHP()
{
    return this->HP;
}

int Player::getMP()
{
    return this->MP;
}

int Player::getPower()
{
    return this->power;
}

int Player::getDefence()
{
    return this->defence;
}

int Player::getAccuracy()
{
    return this->accuracy;
}

int Player::getSpeed()
{
    return this->speed;
}

void Player::setNickname(string nickname)
{
    this->nickname = nickname;
}

void Player::setLevel(const int& l)
{
    this->level = level;
}

void Player::setHP(const int& HP)
{
    this->HP = HP;
}

void Player::setMP(const int& MP)
{
    this->MP = MP;
}

void Player::setPower(const int& power)
{
    this->power = power;
}

void Player::setDefence(const int& defence)
{
    this->defence = defence;
}

void Player::setAccuracy(const int& accuracy)
{
    this->accuracy = accuracy;
}

void Player::setSpeed(const int& speed)
{
    this->speed = speed;
}
