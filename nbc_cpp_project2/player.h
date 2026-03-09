#pragma once
#include <string>
using namespace std;
class Monster;

class Player {
public:
    Player(string nickname);

    virtual void attack() = 0;
    virtual void attack(Monster* m)=0;
    void printPlayerStatus();

    // getter 함수
    string getJobName();
    string getNickname();
    int getLevel();
    int getHP();
    int getMP();
    int getPower();
    int getDefence();
    int getAccuracy();
    int getSpeed();

    // setter 함수
    void setNickname(string nickname);
    void setLevel(const int& level);
    void setHP(const int& HP);
    void setMP(const int& MP);
    void setPower(const int& power);
    void setDefence(const int& defence);
    void setAccuracy(const int& accuracy);
    void setSpeed(const int& speed);

protected:
    string job_name;
    string nickname;
    int level;
    int HP;
    int MP;
    int power;
    int defence;
    int accuracy;
    int speed;
};
