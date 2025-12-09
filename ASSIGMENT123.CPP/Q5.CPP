//Program to get age (in years) of a person. Calculate the age in months and print the age in months <b>Q05.cpp </b>

#include <iostream>
using namespace std;

int main() {
    int years;
    cout << "Enter age in years: ";
    cin >> years;

    cout << "Age in months = " << years * 12 << endl;
}