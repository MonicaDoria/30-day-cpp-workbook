/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #11
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>

using namespace std;

int main() {
    int hasPassport = 0;
    int hasBoardingPass = 0;
    int hasProhibitedItems = 0;

    cout << "--- INTERNATIONAL BOARDING GATE ---\n";
    cout << "Does passenger have a valid Passport? (1=Yes, 0=No): ";
    cin >> hasPassport;

    cout << "Does passenger have a Boarding Pass? (1=Yes, 0=No): ";
    cin >> hasBoardingPass;

    cout << "Is passenger carrying prohibited items? (1=Yes, 0=No): ";
    cin >> hasProhibitedItems;

    // Evaluates logical constraints using AND (&&) and NOT (!) operators
    if (hasPassport == 1 && hasBoardingPass == 1 && !hasProhibitedItems == 1) {
        cout << "\n>>> ACCESS GRANTED: Passenger is cleared to board the aircraft.\n";
    } else {
        cout << "\n>>> ACCESS DENIED: Missing travel documents or security violation detected.\n";
    }

    return 0;
}
