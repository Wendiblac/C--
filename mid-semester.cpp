#include <iostream>
using namespace std;

// Simple calculator program that performs basic arithmetic operations on two numbers
int main() {
    float num1, num2;

    cout << "Enter First number" << endl;
    cin >> num1;

    cout << "Enter Second number" << endl;
    cin >> num2;

    float sum = num1 + num2;
    float product = num1 * num2;
    float difference = num1 - num2;

    cout << "The sum is" << sum << endl;
    cout << "The product is" << product << endl;
    cout << "The difference is" << difference << endl;

    if(num2 != 0){
        float division = num1 / num2;
        cout << "The division is" << division << endl;
    }

    else {
        cout << "division is not possible with a 0 denominator" << endl;
    }
    
    return 0;
    
}