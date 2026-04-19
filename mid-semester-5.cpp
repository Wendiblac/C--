#include <iostream>
using namespace std;

// Multiplication Table Generator 1 to 10
int main() {
    int num, i;
    i = 1;

    cout << "Enter a number: ";
    cin >> num;

    while (i <= 10) {
        cout << num << " x " << i << " = " << num * i << endl;
        i++;
    }

}
