/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #16
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    const int CORRECT_PASSCODE = 2026;
    int guess = 0;

    cout << "--- DIGITAL VAULT ACCESS ---\n";

    // Infinite loop that breaks only upon receiving correct credentials
    while (true) {
        cout << "Enter the 4-digit passcode: ";
        cin >> guess;

        if (guess == CORRECT_PASSCODE) {
            cout << ">>> ACCESS GRANTED: Vault Unlocked!\n";
            break; // Terminate loop instantly
        } else {
            cout << "[ERROR] Incorrect passcode. Access Denied. Try again!\n\n";
        }
    }

    return 0;
}
