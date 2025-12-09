//Program to input time in hours, minutes and seconds. Convert time into seconds and print the result on screen. <b>Q27.cpp </b>
// Q27.cpp
#include <iostream>
using namespace std;

int main() {
    int h, m, s;
    cin >> h >> m >> s;

    int total = h * 3600 + m * 60 + s;

    cout << "Seconds = " << total;
}