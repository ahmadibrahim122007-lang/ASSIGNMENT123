//Program to get the Roll No. of a student and marks obtained in three subject Programming Fundamentals, Introduction to Computing and Computer Graphics.<b>Q06.cpp </b>

#include <iostream>
using namespace std;

int main() {
    int roll;
    float marks[3];
    string subjects[3] = {
        "Programming Fundamentals",
        "Introduction to Computing",
        "Computer Graphics"
    };

    cout << "Enter Roll No: ";
    cin >> roll;

    for (int i = 0; i < 3; i++) {
        cout << "Enter marks for " << subjects[i] << ": ";
        cin >> marks[i];
    }

    
    cout << "\nRoll No: " << roll << endl;
    cout << "Marks Entered:\n";
    for (int i = 0; i < 3; i++) {
        cout << subjects[i] << ": " << marks[i] << endl;
    }

    return 0;
}