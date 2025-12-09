//Program to assign values to variables 'vi' and 't' an compute the value of 's' by using the formula: S=vi*t+ 1/2 ã€–atã€—^2 <b>Q18.cpp </b>
// Q18.cpp
#include <iostream>
using namespace std;

int main() {
    float vi = 5, t = 3, a = 2;

    float s = vi * t + 0.5 * a * t * t;

    cout << "S = " << s;
}