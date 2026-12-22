#include <iostream>
#include <cstdio>
#include <string>


class Enemy{
    protected:  //privates the boss information. Makes it inaccessible to player.
    int m_bossHealth = 100;
    
    public://makes the usage of the boss stats public
    void bossHP(){
        std::cout << m_bossHealth << "\n"; // print boss health
    }

};

class Hero{
    protected:
    int m_heroHP = 20;
    
    public:
    void heroHP(){
        std::cout << m_heroHP << "\n"; // print hero health
    }
};

int main(){
    Enemy A;
    A.bossHP();
    Hero B;
    B.heroHP();
}