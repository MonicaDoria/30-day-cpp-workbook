/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #06
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std; // Using namespace shortcut for direct cout/cin usage

int main() {
    double inches = 0.0;
    double centimeters = 0.0;

    cout << "Enter length in inches: ";
    cin >> inches;

    // Conversion math: 1 inch = 2.54 centimeters
    centimeters = inches * 2.54;

    cout << "Converted length: " << centimeters << " cm\n";

    return 0;
}
