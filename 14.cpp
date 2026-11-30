/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #14
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    double balance = 500.00; // Static initialized ledger balance
    int withdrawalAmount = 0;

    cout << "--- BANCO ATM SYSTEM ---\n";
    cout << "Current Balance: $" << balance << "\n";
    cout << "Enter withdrawal amount ($): ";
    cin >> withdrawalAmount;

    // Triggers arithmetic conditions using multi-branch validation routing
    if (withdrawalAmount <= 0) {
        cout << "\n>>> TRANSACTION DENIED: Amount must be greater than zero.\n";
    } else if (withdrawalAmount % 10 != 0) {
        cout << "\n>>> TRANSACTION DENIED: Amount must be a multiple of $10.\n";
    } else if (withdrawalAmount > balance) {
        cout << "\n>>> TRANSACTION DENIED: Insufficient account balance.\n";
    } else {
        balance -= withdrawalAmount;
        cout << "\n[SUCCESS] Dispensing cash...\n";
        cout << "Remaining Balance: $" << balance << "\n";
    }

    return 0;
}
