#include <iostream>
using namespace std;

class Hero {
private:
    int health;
    char level;

public:
    // ✅ Default Constructor (user-defined)
    Hero() {
        health = 100;   // default value
        level = 'A';    // default value
        cout << "Default Constructor called!" << endl;
    }

    void print() {
        cout << "Health: " << health << ", Level: " << level << endl;
    }
};

int main() {
    // Object creation
    Hero h1;   // yaha default constructor automatically call hoga
    h1.print();

    Hero h2;   // dusra object banate hi constructor fir call hoga
    h2.print();

    return 0;
}
