//Program to assign a value 3 to "int" type variables a, b and c using multiple assignment statement. Calculate the product of these numbers. <b>Q16.cpp </b>
// Q16.cpp
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    a = b = c = 3;

    cout << "Product = " << a * b * c;
}