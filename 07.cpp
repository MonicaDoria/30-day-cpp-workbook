/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #07
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    double billAmount = 0.0;
    double cashReceived = 0.0;
    double change = 0.0;

    cout << "Enter total bill amount: ";
    cin >> billAmount;

    cout << "Enter cash received: ";
    cin >> cashReceived;

    change = cashReceived - billAmount;

    cout << "Change to give back: " << change << "\n";

    return 0;
}
