#include <iostream>
using namespace std;

class Student {
private:
    int marks;   // private property

public:
    // Setter function (value set karne ke liye)
    void setMarks(int m) {
        marks = m;
    }

    // Getter function (value read karne ke liye)
    int getMarks() {
        return marks;
    }
};

int main() {
    Student s1;  // object creation

    // Step 1: Pehle marks set karte hain
    s1.setMarks(85);   // setter use kiya

    // Step 2: Ab marks ko read karte hain
    cout << "Student ke marks: " << s1.getMarks() << endl;

    return 0;
}
