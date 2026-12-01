#include<iostream>
#include<algorithm>
#include <vector>
#include <random>
using namespace std;

class Prototype{
public:

    virtual void play(){
        cout<<"Playing game!!"<< endl;
    }
};

class Competition : public Prototype {
// 
public:

    void play(){

    }
};

int main(){


    mt19937 generator;
    generator.seed(123);
    generator.seed(234);
    uniform_int_distribution<int> dist(1,10);

    for(int i = 0; i < 5; i++){

        cout<< dist(generator) << " ";
    }

    cout << endl;
    
    for(int i = 0; i < 5; i++){

        cout<< dist(generator) << " ";
    }
    // Prototype* game = new Competition();
    // game->play();
}