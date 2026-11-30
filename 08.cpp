/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #08
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int choice = 0;
    int quantity = 0;
    double ticketPrice = 0.0;
    double totalPrice = 0.0;
    double payment = 0.0;
    double change = 0.0;

    cout << "--- CARNIVAL TICKET MENU ---\n";
    cout << "1. Adults ($12.50)\n";
    cout << "2. Kids ($6.25)\n";
    cout << "Select ticket type (1-2): ";
    cin >> choice;

    // Input validation routing using a basic conditional check
    if (choice == 1) {
        ticketPrice = 12.50;
    } else if (choice == 2) {
        ticketPrice = 6.25;
    } else {
        cout << "\nError: Invalid selection. Transaction cancelled.\n";
        return 0; // Terminate execution early due to bad entry
    }

    cout << "\nEnter quantity: ";
    cin >> quantity;

    totalPrice = ticketPrice * quantity;
    cout << "Total Price: $" << totalPrice << "\n\n";

    cout << "Enter payment cash amount: ";
    cin >> payment;

    change = payment - totalPrice;
    cout << "Transaction successful! Change: $" << change << "\n";

    return 0;
}
