/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #12
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    double weight = 0.0;
    int speedChoice = 0;
    double baseShipping = 0.0;
    double expressFee = 0.0;
    double totalCost = 0.0;

    cout << "--- COURIER SHIPPING TERMINAL ---\n";
    cout << "Enter package weight (kg): ";
    cin >> weight;

    cout << "Select delivery speed (1 = Standard, 2 = Express): ";
    cin >> speedChoice;

    // Range checking logic using relational boundaries
    if (weight <= 2.0) {
        baseShipping = 5.00;
    } else if (weight > 2.0 && weight <= 10.0) {
        baseShipping = 12.00;
    } else {
        baseShipping = 25.00;
    }

    // Handles speed input routing with a default fallback condition
    if (speedChoice == 2) {
        cout << "\n[Warning] Express shipping selected. Surcharge applied.\n";
        expressFee = 15.00;
    } else if (speedChoice != 1) {
        cout << "\n[Warning] Invalid selection. Defaulting to Standard speed.\n";
    }

    totalCost = baseShipping + expressFee;

    cout << "Base Shipping: $" << baseShipping << "\n";
    cout << "Express Fee:   $" << expressFee << "\n";
    cout << "-----------------------------\n";
    cout << "Total Cost:    $" << totalCost << "\n";

    return 0;
}
