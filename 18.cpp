/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #18
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    const int TARGET_PRICE = 245;
    int guess = 0;

    cout << "--- THE PRICE IS RIGHT: SHOWCASE SHOWDOWN ---\n";

    while (true) {
        cout << "Guess the actual retail price of the prize ($): ";
        cin >> guess;

        if (guess < TARGET_PRICE) {
            cout << ">> Too low! Try a higher price.\n\n";
        } else if (guess > TARGET_PRICE) {
            cout << ">> Too high! Try a lower price.\n\n";
        } else {
            cout << ">> CONGRATULATIONS! You guessed the exact price and won the showcase!\n";
            break;
        }
    }

    return 0;
}
