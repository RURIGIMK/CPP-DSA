#include <iostream>
#include <cmath>   // for pow()
using namespace std;

int main() {
    double radius;
    const double PI = 3.141592653589793;

    cout << "Enter sphere radius: ";
    cin >> radius;

    double volume = (4.0/3.0) * PI * pow(radius, 3);
    cout << "Volume = " << volume << endl;

    return 0;
}