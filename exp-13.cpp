
#include <iostream>
using namespace std;

class Distance {
    int meter;

public:
    // Basic type to class type
    Distance(int m) {
        meter = m;
    }

    // Class type to basic type
    operator int() {
        return meter;
    }

    void display() {
        cout << "Distance = " << meter << " meters" << endl;
    }
};

int main() {
    int x = 10;

    // Basic type to class type
    Distance d = x;
    cout << "Basic to User-defined type:" << endl;
    d.display();

    // Class type to basic type
    int y = d;
    cout << "\nUser-defined to Basic type:" << endl;
    cout << "Distance = " << y << " meters" << endl;

    return 0;
}
