#include <iostream>
using namespace std;

int main() {
    string name;
    int age;

    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Your name is: " << name << endl;
    cout << "Your age is: " << age << endl;

    int sum = age + 10;
    cout << "In 10 years, you will be: " << sum << " years old." << endl;

    

    return 0;
}