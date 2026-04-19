#include <iostream>
using namespace std;

// Finding the largest of three numbers
int main() {
    float num1, num2, num3;

    cout << "Enter First number" << endl;
    cin >> num1;

    cout << "Enter Second number" << endl;
    cin >> num2;

    cout << "Enter Third number" << endl;
    cin >> num3;

    if(num1 >= num2 && num1 >= num3) {
        cout << num1 << "is the largest number." << endl;
    }
    else if(num2 >= num1 && num2 >= num3) {
        cout << num2 << "is the largest number." << endl;
    }
    else {
        cout << num3 << "is the largest number." << endl;
    }

    return 0;
}
