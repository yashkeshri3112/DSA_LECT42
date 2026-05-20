#include <iostream>
using namespace std;

class Hero {
private:
    int health;

public:
    // Constructor
    Hero(int h) {
        health = h;
        cout << "Constructor called! Health = " << health << endl;
    }

    // Destructor
    ~Hero() {
        cout << "Destructor called! Object destroyed." << endl;
    }

    void print() {
        cout << "Health: " << health << endl;
    }
};

int main() {
    // Static allocation
    Hero h1(100);   // constructor call hoga
    h1.print();     // object use karte hain

    // Dynamic allocation
    Hero *h2 = new Hero(200);  // constructor call hoga
    h2->print();

    // Manually delete dynamic object
    delete h2;  // destructor call hoga yaha

    // h1 ka destructor automatically call hoga jab main() khatam hoga
    return 0;
}

/*
Hero h1(100); → constructor call hua, health = 100.

Hero *h2 = new Hero(200); → constructor call hua, health = 200.

delete h2; → destructor call hua (dynamic object destroy).

Jab main() khatam hoga → h1 ka destructor automatically call hoga (static object destroy).
*/