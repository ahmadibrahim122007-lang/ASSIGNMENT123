//Program to test whether a given integer is odd or even using simple 'if' structure <b>Q30.cpp </b>
// Q30.cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 2 == 0)
        cout << "Even";
    else
        cout << "Odd";
}