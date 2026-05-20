#include <iostream>
using namespace std;

class Hero {
public:
    static int timeToComplete;  // static data member

    static void printTime() {   // static function
        cout << "Time to complete: " << timeToComplete << endl;
    }
};

// Initialize static member outside class
int Hero::timeToComplete = 5;

int main() {
    Hero h1, h2;

    // Access via object
    h1.printTime();

    // Access via class name
    Hero::printTime();

    // Change value
    Hero::timeToComplete = 10;
    h2.printTime();

    return 0;
}
/*
Hinglish Dry Run:

Hero::timeToComplete = 5 initially.

h1.printTime(); → output 5.

Hero::timeToComplete = 10; → ab sabhi objects ke liye value 10 ho gayi.

h2.printTime(); → output 10.
*/