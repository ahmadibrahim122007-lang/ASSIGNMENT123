//Program to interchange values of two variables. <b>Q15.cpp </b>
// Q15.cpp
#include <iostream>
using namespace std;

int main() {
    int a = 4, b = 7, temp;

    temp = a;
    a = b;
    b = temp;

    cout << a << " " << b;
}