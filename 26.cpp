/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #26
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <vector> // Required for dynamic arrays (vectors)

using namespace std;

int main() {
    int size = 0;

    cout << "--- DYNAMIC INVENTORY TERMINAL ---\n";

    while (true) {
        cout << "How many products do you want to register? ";
        cin >> size;
        if (size > 0) break;
        cout << "[ERROR] Please enter a quantity greater than zero.\n\n";
    }

    // Instantiating a vector dynamic array matching the runtime size user input
    vector<double> inventoryPrices(size);
    double totalValue = 0.0;

    cout << "\n";
    for (int i = 0; i < size; i++) {
        while (true) {
            cout << "Enter price for Product " << (i + 1) << " ($): ";
            cin >> inventoryPrices[i];
            if (inventoryPrices[i] >= 0.0) break;
            cout << "[ERROR] Price cannot be negative. Try again.\n";
        }
        totalValue += inventoryPrices[i];
    }

    double averagePrice = totalValue / size;

    cout << "\n--- INVENTORY VALUATION SUMMARY ---\n";
    cout << "Total Products Registered: " << size << "\n";
    cout << "Total Stock Market Value:  $" << totalValue << "\n";
    cout << "Average Product Price:     $" << averagePrice << "\n";

    return 0;
}
