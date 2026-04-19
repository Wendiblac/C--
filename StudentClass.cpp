#include <iostream>
using namespace std;

class Student {
public:
    string firstname;
    string lastname;
    int age;
    char grade;

    void inputDetails() {
        cout << "Enter First Name: ";
        cin >> firstname;

        cout << "Enter Last Name: ";
        cin >> lastname;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Grade: ";
        cin >> grade;
    }

    void displayDetails() {
        cout << "Student's name is: " << firstname << " " << lastname << endl;
        cout << "Student's age is: " << age <<endl;
        cout << "Student's grade is: " << grade <<endl;
    }
};

int main() {
    Student level100;
    level100.inputDetails();
    level100.displayDetails();
return 0;
}


