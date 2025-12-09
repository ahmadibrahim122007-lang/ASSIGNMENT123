//Program to input the values of three sides of a triangle and calculate its area using the formula: Area = √(s(s-a)(s-b)(s-c)) where s = (a+b+c)/2 <b>Q25.cpp </b>
// Q25.cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c;
    cin >> a >> b >> c;

    float s = (a + b + c) / 2;
    float area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << "Area = " << area;
}