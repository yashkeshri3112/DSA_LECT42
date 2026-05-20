#include <iostream>
using namespace std;

void counter() {
    static int count = 0;  // static variable
    count++;
    cout << "Count: " << count << endl;
}

int main() {
    counter();  // Count = 1
    counter();  // Count = 2
    counter();  // Count = 3
    return 0;
}
/*
Hinglish Dry Run:

Pehli call → count = 1

Dusri call → count = 2 (value retain hui)

Teesri call → count = 3
*/