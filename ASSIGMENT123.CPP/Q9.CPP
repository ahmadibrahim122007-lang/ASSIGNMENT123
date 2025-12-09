//Program to find the maximum number from four numbers. <b>Q09.cpp </b>
#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int max;

    if (a >= b && a >= c && a >= d) {
        max = a;
    }
    else if (b >= a && b >= c && b >= d) {
        max = b;
    }
    else if (c >= a && c >= b && c >= d) {
        max = c;
    }
    else {
        max = d;
    }

    cout << "Maximum = " << max;
    return 0;
}