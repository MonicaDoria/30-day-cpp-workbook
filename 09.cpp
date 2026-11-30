/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #09
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int choice = 0;
    int quantity = 0;
    char loyaltyCard = 'N';
    double ticketPrice = 0.0;
    double baseTotal = 0.0;
    double finalTotal = 0.0;
    double payment = 0.0;
    double change = 0.0;

    cout << "--- CONCERT TICKET MENU ---\n";
    cout << "1. VIP ($75.00)\n";
    cout << "2. General Admission ($40.00)\n";
    cout << "Select seating tier (1-2): ";
    cin >> choice;

    if (choice == 1) {
        ticketPrice = 75.00;
    } else if (choice == 2) {
        ticketPrice = 40.00;
    } else {
        cout << "\nError: Invalid selection. Transaction cancelled.\n";
        return 0;
    }

    cout << "\nEnter quantity: ";
    cin >> quantity;

    baseTotal = ticketPrice * quantity;
    cout << "Base Total: $" << baseTotal << "\n\n";

    cout << "Do you have a loyalty card? (Y/N): ";
    cin >> loyaltyCard;

    // Evaluate char input for both upper and lower case variations
    if (loyaltyCard == 'Y' || loyaltyCard == 'y') {
        cout << "10% Discount applied!\n";
        finalTotal = baseTotal * 0.90; // Isolate 90% of the cost balance
    } else {
        finalTotal = baseTotal;
    }

    cout << "Final Total Price: $" << finalTotal << "\n\n";

    cout << "Enter payment cash amount: ";
    cin >> payment;

    change = payment - finalTotal;
    cout << "Transaction successful! Change: $" << change << "\n";

    return 0;
}
