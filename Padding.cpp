#include <iostream>
using namespace std;

class Example {
    char a;   // 1 byte
    int b;    // 4 bytes
    char c;   // 1 byte
};

int main() {
    cout << "Size of class Example: " << sizeof(Example) << endl;
    return 0;
}
