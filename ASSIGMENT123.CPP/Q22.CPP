//Program to input the name, age, height and gender of the student and prints the data of student on screen. <b>Q22.cpp </b>
// Q22.cpp
#include <iostream>
using namespace std;

int main() {
    string name, gender;
    int age;
    float height;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter height: ";
    cin >> height;
    cout << "Enter gender: ";
    cin >> gender;

    cout << "\n--- Student Data ---\n";
    cout << name << " " << age << " " << height << " " << gender;
}