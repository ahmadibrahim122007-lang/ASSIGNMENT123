//Calculate the Total and Average. Each subject has a maximum of 100 marks. <b>Q07.cpp </b>
// Q07.cpp
#include <iostream>
using namespace std;

int main() {
    float pf, ic, cg;
    cin >> pf >> ic >> cg;

    float total = pf + ic + cg;
    float avg = total / 3;

    cout << "Total = " << total << endl;
    cout << "Average = " << avg << endl;
}