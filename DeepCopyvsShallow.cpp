#include <iostream>
#include <cstring>
using namespace std;

class Hero {
private:
    char *name;
    int health;

public:
    // Parameterized Constructor
    Hero(const char *n, int h) {
        name = new char[strlen(n) + 1];   // dynamic memory allocate
        strcpy(name, n);                  // copy string
        health = h;
    }

    // Copy Constructor (Deep Copy)
    Hero(const Hero &other) {
        cout << "Copy Constructor called!" << endl;
        // Deep copy: new memory allocate karo
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        health = other.health;
    }

    void print() {
        cout << "Name: " << name << ", Health: " << health << endl;
    }

    // Destructor (memory free karne ke liye)
    ~Hero() {
        delete[] name;
    }
};

int main() {
    // Original object
    Hero h1("Ramesh", 100);
    cout << "Original Object -> ";
    h1.print();

    // Copy object using copy constructor
    Hero h2(h1);   // Deep copy hoga
    cout << "Copied Object -> ";
    h2.print();

    return 0;
}
