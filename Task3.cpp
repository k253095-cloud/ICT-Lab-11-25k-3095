#include <iostream>
using namespace std;

class Printer {
public:
    // Function to print integer
    void print(int x) {
        cout << "Printing integer: " << x << endl;
    }

    // Function to print double
    void print(double y) {
        cout << "Printing double: " << y << endl;
    }
};

int main() {
    Printer p;

    // Call print() with an integer
    p.print(42);

    // Call print() with a double
    p.print(3.14159);

    return 0;
}

