#include <iostream>
using namespace std;

// Student Grade System that determines letter grade
int main() {
    float score;

    cout << "Enter Student's score: ";
    cin >> score;

    if (score >= 80) {
        cout << "The grade is A" << endl;
    }
    else if (score >= 70) {
        cout << "The grade is B" << endl;
    }
    else if (score >= 60) {
        cout << "The grade is: C" << endl;
    }
    else if (score >= 50) {
        cout << "The grade is: D" << endl;
    }
    else {
        cout << "The grade is: F" << endl;
    }
}