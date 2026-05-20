#include <iostream>
using namespace std;

class Hero {
private:
    int health;
    char level;

public:
    // Parameterized Constructor
    Hero(int h, char l) {
        health = h;
        level = l;
    }

    void print() {
        cout << "Health: " << health << ", Level: " << level << endl;
    }
};

int main() {
    // Object banate hi values set ho gayi
    Hero h1(100, 'A');  
    h1.print();

    Hero h2(80, 'B');   
    h2.print();

    return 0;
}
