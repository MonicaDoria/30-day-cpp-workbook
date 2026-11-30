/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #24
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int targetBase = 0;
    int rangeLimit = 0;

    cout << "--- MULTIPLICATION TABLE MAKER ---\n";
    cout << "Enter Target Base Number: ";
    cin >> targetBase;

    // Strict validation loop for verifying input grid ranges
    while (true) {
        cout << "Enter Range Limit: ";
        cin >> rangeLimit;

        if (rangeLimit > 0 && targetBase > 0) {
            break;
        }
        cout << "[ERROR] Limits must be greater than zero. Try again.\n\n";
    }

    cout << "\n--- GENERATED MULTIPLICATION GRID ---\n";

    // Outer Loop processes row blocks sequentially
    for (int row = 1; row <= targetBase; row++) {
        cout << ">> Table for " << row << ":\n";

        // Inner Loop executes matrix columns to completion
        for (int col = 1; col <= rangeLimit; col++) {
            cout << row << " x " << col << " = " << (row * col) << "\n";
        }
        cout << "\n"; // Clean divider line separating grid matrices
    }

    return 0;
}
