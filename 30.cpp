/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #30
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    // Master parallel catalog tracks
    string names[4] = {"Shirt", "Jeans", "Shoes", "Jacket"};
    double prices[4] = {15.00, 35.00, 50.00, 60.00};
    int stock[4] = {5, 5, 5, 5}; // Starting warehouse unit caps

    int productID = 0;
    int qtyRequested = 0;
    double grandTotal = 0.0;

    while (true) {
        cout << "\n=== RETAIL INVENTORY DIRECTORY ===\n";
        cout << "ID | PRODUCT  | PRICE  | STOCK AVAILABLE\n";
        cout << "----------------------------------------\n";
        for (int i = 0; i < 4; i++) {
            cout << i << "  | " << names[i] << "\t| $" << prices[i] << " | " << stock[i] << " units\n";
        }

        cout << "\nEnter Product ID to buy (0-3) or -1 to checkout: ";
        cin >> productID;
        if (productID == -1) break;

        if (productID < 0 || productID > 3) {
            cout << "[ERROR] Invalid choice pointer selection. Use 0-3.\n";
            continue;
        }

        cout << "Enter Quantity: ";
        cin >> qtyRequested;

        if (qtyRequested <= 0) {
            cout << "[ERROR] Invalid operation quantity count.\n";
            continue;
        }

        // Rule check 1: Stock evaluation checks
        if (qtyRequested > stock[productID]) {
            cout << "[STOCK ERROR] Cannot fulfill order! Only " << stock[productID] << " unit(s) of " << names[productID] << " left.\n";
        } else {
            // Rule check 2 & 3: Apply state modifications
            stock[productID] -= qtyRequested;
            grandTotal += (prices[productID] * qtyRequested);
            cout << "[ADDED] " << qtyRequested << " unit(s) of " << names[productID] << " added to your cart.\n";
        }
    }

    cout << "\n========================================\n";
    cout << "CUSTOMER RECEIPT SUMMARY\n";
    cout << "========================================\n";
    cout << "Grand Total Bill Amount: $" << grandTotal << "\n\n";

    double cashPaid = 0.0;
    double remainingDue = grandTotal;

    // Financial transaction calculation closure loop
    while (remainingDue > 0.0) {
        cout << "Enter Cash Payment Received ($): ";
        cin >> cashPaid;

        if (cashPaid >= remainingDue) {
            double change = cashPaid - remainingDue;
            cout << "Transaction Authorized! Dispatching items.\n";
            cout << "Change to return: $" << change << "\n";
            remainingDue = 0.0;
        } else {
            remainingDue -= cashPaid;
            cout << "[PAYMENT ERROR] Insufficient cash! Remaining balance due: $" << remainingDue << "\n\n";
        }
    }

    cout << "\n=== REMAINING STORE STOCK AUDIT ===\n";
    for (int i = 0; i < 4; i++) {
        cout << names[i] << ": " << stock[i];
        if (i < 3) cout << " | ";
    }
    cout << "\n";

    return 0;
}
