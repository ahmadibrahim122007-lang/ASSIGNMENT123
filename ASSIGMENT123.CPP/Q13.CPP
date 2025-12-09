//Program using define directive to find the area of a circle. The formula to find the area ofa circle is: Area =πR^2 The value of π is 3.1417 <b>Q13.cpp </b>
// Q13.cpp
#include <iostream>
#define PI 3.1417
using namespace std;

int main() {
    float R;
    cin >> R;

    float area = PI * R * R;

    cout << "Area = " << area;
}