//Program to input the radius of a circle and calculate area & circumstance of the circle. Formula for Area of a circle = πR^2 Formula for Circumference of a circle = 2πR <b>Q23.cpp </b>
// Q23.cpp
#include <iostream>
using namespace std;

int main() {
    float R;
    const float PI = 3.1417;

    cin >> R;

    float area = PI * R * R;
    float circum = 2 * PI * R;

    cout << "Area = " << area << endl;
    cout << "Circumference = " << circum;
}