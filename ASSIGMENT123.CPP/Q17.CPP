//Program to separate the integral and fractional parts of a 15.58971 real number and print the result on screen. <b>Q17.cpp </b>
// Q17.cpp
#include <iostream>
using namespace std;

int main() {
    float num = 15.58971;

    int integral = (int)num;
    float fractional = num - integral;

    cout << "Integral: " << integral << endl;
    cout << "Fractional: " << fractional;
}