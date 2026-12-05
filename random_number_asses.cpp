#include <iostream>
#include <vector>
#include <random>
#include <chrono>
#include <thread>
using namespace std;

// // int main(){

// //     mt19937 generator1;
// //     mt19937 generator2;

// //     generator1.seed(123);
// //     generator2.seed(456);

// //     uniform_int_distribution<int> dist(1,10);

// //     cout<< "Seed 1: " << endl;
// //     for(int i = 0; i < 5; i++){

// //         cout<< dist(generator1)<< " ";
// //     }

// //     cout<<endl;
// //     cout<< "Seed 2: "<< endl;
// //     for(int i = 0; i < 5; i++){
// //         cout<< dist(generator2) << " ";
// //     }

// //     return 0;
// // }


// // class randomGame{
// // private: 

// //     mt19937 generator;

// // public:

// //     void seed(int val){

// //         generator.seed(val);

// //     }

// //     int generateNumber(){

// //         uniform_int_distribution<int> dist(1 , 10);
// //         return dist(generator);
// //     }
// // };

// // int main(){

// //     randomGame game1;
// //     randomGame game2;

// //     // game.seed(123);
// //     // cout<< game.generateNumber();
// //     // cout<< endl;
// //     // game.seed(245);
// //     // cout<< game.generateNumber();
// //     // cout<< endl;
// //     // game.seed(123);
// //     // cout<< game.generateNumber();

// //     // cout<< endl;
// //     // cout<< "Second Generator: "<< endl;
// //     // game2.seed(123);
// //     // cout<< game2.generateNumber();
// //     // cout<< endl;
// //     // game2.seed(245);
// //     // cout<< game2.generateNumber();
// //     // cout<< endl;
// //     // game2.seed(123);
// //     // cout<< game2.generateNumber();

// //     game1.seed(123);
// //     game2.seed(123);

// // game1.generateNumber();
// // game1.generateNumber();
// // game1.generateNumber();

// // game2.generateNumber();

// // }

class RandomNumber{
private:

    mt19937 generator;

public:

    void seed(int val){
        generator.seed(val);
    }

    int generateNumber(){

        uniform_int_distribution<int> dist(1,10);
        return dist(generator);
    }

    vector<int> playGame(){

        vector<int> moves;
        for(int i = 0; i < 5; i++){
            moves.push_back(generateNumber());
        }
        return moves;
    }

    vector<vector<int>> runGames(int k){

        vector<vector<int>> results;

        for(int i = 0; i < k; i++){
            results.push_back(playGame());
        }

        return results;
    }
};

void sayHello(){
        cout << "Hello World" << endl;
    }

    void goodBye(){
        cout << "Good Bye" << endl;
    }



int main(){

    RandomNumber g1;
    RandomNumber g2;
    RandomNumber g3;

    // g1.seed(123);
    // g2.seed(123);
    // g3.seed(591);

    // cout<< "Game 1: " << g1.generateNumber() << endl;
    // cout<< "Game 1: " << g1.generateNumber() << endl;
    // cout<< "Game 2: " << g2.generateNumber() << endl;
    // cout<< "Game 1: " << g1.generateNumber() << endl;
    // cout<< "Game 2: " << g2.generateNumber() << endl;

    // for(int i = 0; i < 5; i++){

    //     cout<< g1.generateNumber() << " "; 
    // }

    // cout<< endl;

    // for(int i = 0; i < 5; i++){

    //     cout << g2.generateNumber() << " ";
    // }

    // g1.playGame();
    // cout<< endl;
    // g2.playGame();

    // vector<vector<int>> results;

    
    // vector<int> move1 = g1.playGame();
    // vector<int> move2 = g2.playGame();
    // vector<int> move3 = g3.playGame();

    // results.push_back(move1);
    // results.push_back(move2);
    // results.push_back(move3);
    
    // for(int i = 0; i < 3; i++){
    //     results.push_back(g1.playGame());
    // }
    

    // auto start = chrono::steady_clock::now();

    // g1.seed(123);

    // vector<vector<int>> results = g3.runGames(10000000);

    // for(const vector<int>& game: results){

    //     for(int move: game){
    //         cout<< move << " ";
    //     }
    //     cout<< endl;
    // }

    // auto end = chrono::steady_clock::now();

    // auto elapsed = end - start;

    // double seconds = chrono::duration<double>(elapsed).count();

    // cout<< seconds << " s";


    

    thread t (sayHello);
    thread t2(goodBye);

    t.join();
    t2.join();
    
}

