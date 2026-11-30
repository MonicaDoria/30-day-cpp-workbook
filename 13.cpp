/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #13
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int age = 0;
    double height = 0.0;
    int guardianPresent = 0;

    cout << "--- ROLLER COASTER SAFETY INTAKE ---\n";
    cout << "Enter guest age: ";
    cin >> age;

    cout << "Enter guest height (cm): ";
    cin >> height;

    // Evaluates baseline physical requirements before checking chaperones
    if (age >= 12 && height >= 130.0 && height <= 195.0) {
        if (age < 15) {
            cout << "Is an adult guardian present with you? (1=Yes, 0=No): ";
            cin >> guardianPresent;

            if (guardianPresent == 1) {
                cout << "\n>>> ELIGIBILITY CHECK: Access Granted! Enjoy your ride.\n";
            } else {
                cout << "\n>>> ACCESS DENIED: Guests under 15 require an adult guardian.\n";
            }
        } else {
            cout << "\n>>> ELIGIBILITY CHECK: Access Granted! Enjoy your ride.\n";
        }
    } else {
        cout << "\n>>> ACCESS DENIED: Guest does not meet standard age or height limits.\n";
    }

    return 0;
}
