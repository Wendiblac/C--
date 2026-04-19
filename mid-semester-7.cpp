#include <iostream>
using namespace std;

//A calculator that takes the principal amount, rate of interest and time period as input and calculates the simple interest.
int main() {
    float principal, rate, time;

    cout << "Enter the principal amount: ";
    cin >> principal;

    cout << "Enter the rate of interest: ";
    cin >> rate;

    cout << "Enter the time period in days: ";
    cin >> time;

    float simpleInterest = (principal * rate * time) / 100;

    cout << "The simple interest is: " << simpleInterest << endl;

    return 0;
}