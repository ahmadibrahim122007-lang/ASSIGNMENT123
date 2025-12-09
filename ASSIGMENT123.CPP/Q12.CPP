//Program to find the volume of a cylinder by using 'const' qualifier. The formula to find the volume of a cylinder is: Volume =πR^2 xH The value of π is 3.1417 <b>Q12.cpp </b>
// Q12.cpp
#include <iostream>
using namespace std;

int main() {
    const float PI = 3.1417;
    float R = 5, H = 10;

    float volume = PI * R * R * H;

    cout << "Volume = " << volume;
}