/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #28
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int theater[4][5] = {0}; // 4 rows, 5 columns initialized to 0 (Available)
    int rowChoice = 0;
    int colChoice = 0;

    while (true) {
        cout << "\n--- CURRENT THEATER SEATING GRID ---\n";
        cout << "      Col 0  Col 1  Col 2  Col 3  Col 4\n";
        for (int r = 0; r < 4; r++) {
            cout << "Row " << r << ":";
            for (int c = 0; c < 5; c++) {
                if (theater[r][c] == 0) {
                    cout << "  [O]  ";
                } else {
                    cout << "  [X]  ";
                }
            }
            cout << "\n";
        }

        cout << "\nEnter Row to book (0-3) or -1 to exit: ";
        cin >> rowChoice;
        if (rowChoice == -1) break;

        // Immediate row validation check
        if (rowChoice < 0 || rowChoice > 3) {
            cout << "[ERROR] Invalid row selection! Rows are 0-3. Try again.\n";
            continue;
        }

        // Loops indefinitely until a valid column is entered
        while (true) {
            cout << "Enter Column to book (0-4): ";
            cin >> colChoice;

            if (colChoice >= 0 && colChoice <= 4) {
                break; // Valid column index caught, break out of this localized validation loop
            }
            cout << "[ERROR] Invalid column selection! Columns are 0-4. Try again.\n";
        }

        // Process final array assignment checks
        if (theater[rowChoice][colChoice] == 1) {
            cout << "[WARNING] Seat row " << rowChoice << ", col " << colChoice << " is already taken! Try another seat.\n";
        } else {
            theater[rowChoice][colChoice] = 1;
            cout << "[SUCCESS] Seat successfully reserved!\n";
        }
    }

    cout << "Exiting Reservation System. Finalizing ticket layout.\n";
    return 0;
}
