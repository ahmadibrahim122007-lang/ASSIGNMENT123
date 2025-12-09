//Program to get temperature in Fahrenheit. Convert the temperature to Celsius degrees by using the formula. C = 5/9(f - 32) <b>Q08.cpp </b>
// Q08.cpp
#include <iostream>
using namespace std;

int main() {
    float F, C;
    cin >> F;

    C = (5.0/9.0) * (F - 32);

    cout << "Celsius = " << C;
}