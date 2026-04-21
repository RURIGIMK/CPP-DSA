#include <iostream>
using namespace std;

int main() {
    double x = 0;
    double y = 20;

    // repeat until y < 6  →  while (y >= 6)
    while (y >= 6) {
        y = y - 4;
        x = x + (2 / y);
    }

    cout << "x = " << x << endl;
    return 0;
}