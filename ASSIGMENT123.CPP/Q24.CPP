//Program to input marks of five subjects of a student. Calculate the Total and Average marks. (Each subject has weight of 100 marks). <b>Q24.cpp </b>
// Q24.cpp
#include <iostream>
using namespace std;

int main() {
    float a, b, c, d, e;
    cin >> a >> b >> c >> d >> e;

    float total = a + b + c + d + e;
    float avg = total / 5;

    cout << "Total = " << total << endl;
    cout << "Average = " << avg;
}