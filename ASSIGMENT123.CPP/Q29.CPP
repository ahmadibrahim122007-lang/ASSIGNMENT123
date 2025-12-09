//Program to print a message if the value of variable "n" is greater than 100, otherwise ignore the statement. <b>Q29.cpp </b>
// Q29.cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n > 100)
        cout << "Value is greater than 100";

    return 0;
}