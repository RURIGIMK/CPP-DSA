#include <iostream>
using namespace std;

int main() {
    int days;
    const long long SEC_PER_DAY = 86400;

    cout << "Enter number of days: ";
    cin >> days;

    long long seconds = days * SEC_PER_DAY;
    cout << days << " day(s) = " << seconds << " seconds.\n";

    return 0;
}