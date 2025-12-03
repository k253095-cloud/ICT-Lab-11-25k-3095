#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void setPersonDetails(const string& n, int a) {
        name = n;
        age = a;
    }

    void display() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
private:
    int rollNumber;

public:
    void setRollNumber(int r) {
        rollNumber = r;
    }

    void showRoll() const {
        cout << "Roll Number: " << rollNumber << endl;
    }
};

int main() {
    Student s;

    // Set base class details
    s.setPersonDetails("Deedar", 17);

    // Set derived class details
    s.setRollNumber(3095);

    // Display all details
    s.display();
    s.showRoll();

    return 0;
}

