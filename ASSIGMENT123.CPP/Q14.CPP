//Program to convert millimeters into inches and print the result on screen. (Hint: 1 inch = 25.4 mm) <b>Q14.cpp </b>
// Q14.cpp
#include <iostream>
using namespace std;

int main() {
    float mm;
    cin >> mm;

    float inches = mm / 25.4;

    cout << "Inches = " << inches;
}