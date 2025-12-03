#include <iostream>
using namespace std;

// Base class
class Employee {
public:
    virtual void work() { // virtual function for runtime polymorphism
        cout << "Employee is working" << endl;
    }
};

// Derived class
class Manager : public Employee {
public:
    void work() override { // override base class function
        cout << "Manager is managing work" << endl;
    }
};

int main() {
    Employee* emp = new Manager(); // Base class pointer pointing to derived object
    emp->work(); // Calls Manager's work() due to virtual function
    delete emp;
    return 0;
}

