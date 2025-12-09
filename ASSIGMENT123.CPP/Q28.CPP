//Program to input values into variables a, b and c. Compute the value of 'disc' by using formula: disc = b2 - 4ac <b>Q28.cpp </b>
// Q28.cpp
#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    cin >> a >> b >> c;

    float disc = b*b - 4*a*c;

    cout << "Disc = " << disc;
}