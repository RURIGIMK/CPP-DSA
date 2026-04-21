#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int numbers[SIZE];
    int sum = 0;

    cout << "Enter " << SIZE << " numbers:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Number " << i+1 << ": ";
        cin >> numbers[i];
        sum += numbers[i];
    }

    double average = static_cast<double>(sum) / SIZE;
    cout << "Average = " << average << endl;

    return 0;
}