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
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        health = h;
    }

    // Copy Constructor (Deep Copy)
    Hero(const Hero &other) {
        cout << "Copy Constructor called!" << endl;
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        health = other.health;
    }

    // ✅ Copy Assignment Operator
    Hero& operator=(const Hero &other) {
        cout << "Copy Assignment Operator called!" << endl;

        // Self-assignment check (important)
        if (this == &other) return *this;

        // Purani memory free karo
        delete[] name;

        // Nayi memory allocate karo aur copy karo
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        health = other.health;

        return *this;
    }

    void print() {
        cout << "Name: " << name << ", Health: " << health << endl;
    }

    // Destructor
    ~Hero() {
        delete[] name;
    }
};

int main() {
    Hero h1("Ramesh", 100);
    Hero h2("Suresh", 80);

    cout << "Before Assignment:" << endl;
    h1.print();
    h2.print();

    // Copy Assignment Operator use hua
    h2 = h1;   // h2 ki values h1 se copy ho gayi

    cout << "\nAfter Assignment:" << endl;
    h1.print();
    h2.print();

    return 0;
}
/*
//Hero h1("Ramesh", 100); → constructor call hua.

Hero h2("Suresh", 80); → dusra object bana.

h2 = h1; → copy assignment operator call hua.

Purani memory free hui.

Nayi memory allocate hui aur h1 ki values h2 me copy ho gayi.*/
