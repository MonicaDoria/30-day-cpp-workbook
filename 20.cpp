/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #20
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    // Initialize values from Exercise 19 values. You can change these to inputs.
    int choice = 1;
    int quantity = 3;
    double ticketPrice = 12.50;
    double totalPrice = ticketPrice * quantity; // Evaluates to $37.50

    double payment = 0.0;
    double amountOwed = totalPrice;

    cout << "--- CARNIVAL TICKET TERMINAL ---\n";
    cout << "Select ticket type (1-2): " << choice << "\n";
    cout << "Enter quantity: " << quantity << "\n";
    cout << "Total Price: $" << totalPrice << "\n\n";

    // Loops repeatedly until customer balance settle to zero
    while (amountOwed > 0.0) {
        cout << "Enter payment cash amount: ";
        cin >> payment;

        if (payment >= amountOwed) {
            double change = payment - amountOwed;
            cout << "Transaction successful! Change: $" << change << "\n";
            amountOwed = 0.0; // Sets exit target value
        } else {
            amountOwed -= payment;
            cout << "[ERROR] Insufficient funds! You still owe $" << amountOwed << ".\n\n";
        }
    }

    return 0;
}
