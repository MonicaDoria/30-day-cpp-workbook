/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #19
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int choice = 0;
    int quantity = 0;
    double ticketPrice = 0.0;
    double totalPrice = 0.0;

    cout << "--- CARNIVAL TICKET MENU ---\n";
    cout << "1. Adults ($12.50)\n";
    cout << "2. Kids ($6.25)\n";

    // Data verification loop for processing choice selection
    while (true) {
        cout << "Select ticket type (1-2): ";
        cin >> choice;

        if (choice == 1) {
            ticketPrice = 12.50;
            break;
        } else if (choice == 2) {
            ticketPrice = 6.25;
            break;
        } else {
            cout << "[ERROR] Invalid selection. Choose 1 or 2.\n\n";
        }
    }

    // Data verification loop for processing number fields
    while (true) {
        cout << "\nEnter quantity: ";
        cin >> quantity;

        if (quantity > 0) {
            break;
        } else {
            cout << "[ERROR] Quantity must be greater than 0.";
        }
    }

    totalPrice = ticketPrice * quantity;
    cout << "Total Price: $" << totalPrice << "\n";

    return 0;
}
