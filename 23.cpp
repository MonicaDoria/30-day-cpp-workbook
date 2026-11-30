/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #23
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string accountNum = "";
    string accountName = "";
    double balance = 0.0;
    double transaction = 0.0;

    double maxDeposit = 0.0;
    double maxWithdrawal = 0.0; // Handled as max withdrawal tracker

    cout << "--- BANK AUDIT TERMINAL INTAKE ---\n";
    cout << "Enter Account Number: ";
    cin >> accountNum;
    cin.ignore();

    cout << "Enter Account Name: ";
    getline(cin, accountName);

    cout << "Enter Starting Balance ($): ";
    cin >> balance;

    cout << "\n--- TRANSACTION ENTRY (Enter 0 to Finish) ---\n";

    while (true) {
        cout << "Enter transaction amount (+$ Deposit / -$ Withdrawal): ";
        cin >> transaction;

        if (transaction == 0.0) {
            break;
        }

        if (transaction < 0.0) {
            double withdrawalAmount = -transaction;

            if (withdrawalAmount > balance) {
                cout << "[ERROR] Insufficient Funds! Transaction cancelled.\n\n";
                continue;
            }

            balance -= withdrawalAmount;
            cout << "[SUCCESS] Withdrawal processed. Current Balance: $" << balance << "\n\n";

            // Tracks the largest isolated withdrawal event
            if (withdrawalAmount > maxWithdrawal) {
                maxWithdrawal = withdrawalAmount;
            }
        } else {
            balance += transaction;
            cout << "[SUCCESS] Deposit processed. Current Balance: $" << balance << "\n\n";

            // Tracks the largest deposit event
            if (transaction > maxDeposit) {
                maxDeposit = transaction;
            }
        }
    }

    cout << "\n--- FINAL ACCOUNT LEDGER SUMMARY ---\n";
    cout << "Account Number: " << accountNum << "\n";
    cout << "Account Name:   " << accountName << "\n";
    cout << "Final Balance:  $" << balance << "\n";
    cout << "------------------------------------\n";
    cout << "Largest Deposit:    +$" << maxDeposit << "\n";
    cout << "Largest Withdrawal: -$" << maxWithdrawal << "\n";

    return 0;
}
