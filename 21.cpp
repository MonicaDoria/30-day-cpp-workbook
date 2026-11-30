/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #21
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    double price = 0.0;
    double runningTotal = 0.0;

    cout << "--- SELF-CHECKOUT TERMINAL ---\n";

    // Loops until the counter value 0 is triggered
    while (true) {
        cout << "Enter item price (or 0 to checkout): ";
        cin >> price;

        if (price == 0.0) {
            break;
        }

        // Input verification check
        if (price < 0.0) {
            cout << "[ERROR] Price cannot be negative. Try again.\n\n";
            continue;
        }

        runningTotal += price;
        cout << "Current Total: $" << runningTotal << "\n\n";
    }

    cout << "\n>>> TRANSACTION COMPLETE <<<\n";
    cout << "Grand Total Bill: $" << runningTotal << "\n";

    return 0;
}
