/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #25
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    // Declares fixed static array allocation bound to explicit size metrics
    int inventory[5] = {0, 0, 0, 0, 0};

    cout << "--- WAREHOUSE STOCK INTAKE (5 PRODUCTS) ---\n";

    for (int i = 0; i < 5; i++) {
        while (true) {
            cout << "Enter stock for Product ID " << i << ": ";
            cin >> inventory[i];

            if (inventory[i] >= 0) {
                break; // Valid input caught, proceed to next index
            }
            cout << "[ERROR] Stock quantity cannot be negative. Try again.\n";
        }
    }

    cout << "\nStock initialization complete!\n";
    cout << "\n--- INVENTORY LOOKUP MODALITY (Enter -1 to Exit) ---\n";

    int searchID = 0;
    while (true) {
        cout << "Enter Product ID to search (0-4): ";
        cin >> searchID;

        if (searchID == -1) {
            break;
        }

        // Product ID Validation Check
        if (searchID < 0 || searchID > 4) {
            cout << ">> SEARCH ERROR: Invalid Product ID. Range must be 0 to 4.\n\n";
            continue;
        }

        cout << ">> SUCCESS: Product ID " << searchID
             << " contains " << inventory[searchID] << " items in stock.\n\n";
    }

    cout << "Exiting Warehouse Terminal. Goodbye!\n";
    return 0;
}
