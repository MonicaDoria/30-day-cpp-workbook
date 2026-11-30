/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #29
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int flightMatrix[5][3] = {0}; // 5 rows by 3 columns initialized to 0
    int r = 0, c = 0;
    double totalSales = 0.0;
    int ticketsSold = 0;

    while (true) {
        cout << "\n--- AIRCRAFT PASSENGER MANIFEST INTAKE ---\n";
        cout << "Current Seating Chart:\n";
        cout << "        Window     Middle     Aisle\n";
        for (int row = 0; row < 5; row++) {
            cout << "Row " << row << ":   ";
            for (int col = 0; col < 3; col++) {
                if (flightMatrix[row][col] == 0) cout << "  [O]      ";
                else cout << "  [X]      ";
            }
            cout << "\n";
        }

        cout << "\nEnter Row to reserve (0-4) or -1 to checkout: ";
        cin >> r;
        if (r == -1) break;

        // Immediate row validation check
        if (r < 0 || r > 4) {
            cout << "[ERROR] Invalid row selection! Rows are 0-4. Try again.\n";
            continue;
        }

        // Keeps user localized here if column choice fails
        while (true) {
            cout << "Enter Column to reserve (0-2): ";
            cin >> c;

            if (c >= 0 && c <= 2) {
                break; // Valid column index caught, proceed to checkout logic
            }
            cout << "[ERROR] Invalid column selection! 0 (Window), 1 (Middle), or 2 (Aisle). Try again.\n";
        }

        if (flightMatrix[r][c] == 1) {
            cout << "[WARNING] Seat Row " << r << ", Col " << c << " is already occupied! Select another.\n";
            continue;
        }

        // Apply column-dependent pricing profiles safely
        double price = 0.0;
        if (c == 0) {
            price = 150.00;
            cout << "[SUCCESS] Window Seat booked! Added $150.00 to transaction.\n";
        } else if (c == 1) {
            price = 100.00;
            cout << "[SUCCESS] Middle Seat booked! Added $100.00 to transaction.\n";
        } else {
            price = 125.00;
            cout << "[SUCCESS] Aisle Seat booked! Added $125.00 to transaction.\n";
        }

        flightMatrix[r][c] = 1;
        totalSales += price;
        ticketsSold++;
    }

    cout << "\n--- FLIGHT TRANSACTION MANIFEST TOTAL ---\n";
    cout << "Total Tickets Sold This Session: " << ticketsSold << "\n";
    cout << "Gross Session Booking Value:     $" << totalSales << "\n";

    return 0;
}
