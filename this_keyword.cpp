#include <iostream>
using namespace std;

class Hero {
private:
    int health;
    char level;

public:
    // Parameterized Constructor using this
    Hero(int health, char level) {
        this->health = health;  // 'this' se current object ka member refer kiya
        this->level = level;
    }

    void print() {
        cout << "Health: " << health << ", Level: " << level << endl;
    }
};

int main() {
    Hero h1(120, 'X');  // values constructor me pass ki
    h1.print();

    Hero h2(90, 'Y');
    h2.print();

    return 0;
}
