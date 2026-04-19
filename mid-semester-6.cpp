#include <iostream>
using namespace std;

//A program that accepts two numbers, multiplies them, stores them in a variable, multiples the result by 2 and prints the final result.
int main() {
    float num1, num2;
    float mult, results;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the second number: ";
    cin >> num2;

    mult = num1 * num2;
    results = mult * 2;

    cout << "The final result is: " << results << endl;

    return 0;

}

