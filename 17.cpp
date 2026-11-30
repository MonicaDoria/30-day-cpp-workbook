/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #17
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    const string CORRECT_USER = "admin";
    const int CORRECT_PASS = 1234;

    string username = "";
    int passcode = 0;
    bool loginSuccess = false;

    cout << "--- SECURE LOGIN TERMINAL ---\n";
    cout << "Enter Username: ";
    cin >> username;

    if (username != CORRECT_USER) {
        cout << "[ERROR] Unrecognized username. Terminal terminated.\n";
        return 0;
    }

    cout << "Username verified.\n\n";

    // Loop tracks execution iterations up to a strict maximum threshold
    for (int attempt = 1; attempt <= 3; attempt++) {
        cout << "Enter Passcode (Attempt " << attempt << "/3): ";
        cin >> passcode;

        if (passcode == CORRECT_PASS) {
            cout << ">>> ACCESS GRANTED: Welcome back, Administrator.\n";
            loginSuccess = true;
            break;
        } else {
            cout << "[ERROR] Incorrect passcode.\n\n";
        }
    }

    // Handles terminal lockout tracking if iterations expire
    if (!loginSuccess) {
        cout << ">>> SECURITY ALERT: Terminal locked down due to 3 failed attempts.\n";
        cout << ">>> Please contact the System Administrator.\n";
    }

    return 0;
}
