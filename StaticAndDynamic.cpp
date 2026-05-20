#include <iostream>
using namespace std;

class Hero {
private:
    int health;
    char level;

public:
    // Constructor
    Hero() {
        health = 0;
        level = 'Z';
    }

    // Setter
    void setHealth(int h) {
        health = h;
    }
    void setLevel(char ch) {
        level = ch;
    }

    // Getter
    int getHealth() {
        return health;
    }
    char getLevel() {
        return level;
    }
};

int main() {
    // ✅ Static Allocation
    Hero a; // object created statically
    a.setHealth(70);
    a.setLevel('A');
    cout << "Static Object -> Health: " << a.getHealth()
         << ", Level: " << a.getLevel() << endl;

    // ✅ Dynamic Allocation (Method 1: Dot operator with dereference)
    Hero *b = new Hero; // object created dynamically
    (*b).setHealth(80);   // dereference then dot
    (*b).setLevel('B');
    cout << "Dynamic Object (dot) -> Health: " << (*b).getHealth()
         << ", Level: " << (*b).getLevel() << endl;

    // ✅ Dynamic Allocation (Method 2: Arrow operator)
    Hero *c = new Hero; // another dynamic object
    c->setHealth(90);   // arrow operator
    c->setLevel('C');
    cout << "Dynamic Object (arrow) -> Health: " << c->getHealth()
         << ", Level: " << c->getLevel() << endl;

    // Free memory (important for dynamic allocation)
    delete b;
    delete c;

    return 0;
}
