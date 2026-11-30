/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #15
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    double score = 0.0;
    char grade = ' ';
    string status = "";

    cout << "--- ACADEMIC PORTAL ---\n";
    cout << "Enter final exam score (%): ";
    cin >> score;

    // Strict validation check to keep variables within logical grid boundaries
    if (score < 0.0 || score > 100.0) {
        cout << "\n[ERROR] Invalid Score Input. Range must be 0 to 100.\n";
        return 0;
    }

    if (score >= 90.0) {
        grade = 'A';
        status = "Pass with Distinction";
    } else if (score >= 75.0) {
        grade = 'B';
        status = "Pass";
    } else if (score >= 60.0) {
        grade = 'C';
        status = "Conditional Pass";
    } else {
        grade = 'F';
        status = "Fail";
    }

    cout << "\nResulting Grade: " << grade << "\n";
    cout << "Status: " << status << "\n";

    return 0;
}
