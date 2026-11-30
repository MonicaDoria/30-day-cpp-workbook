/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #27
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int numSubjects = 0;

    cout << "--- SUBJECT QUANTITY INTAKE ---\n";
    while (true) {
        cout << "How many subjects did you take this term? ";
        cin >> numSubjects;
        if (numSubjects > 0) break;
        cout << "[ERROR] Must register at least 1 subject.\n\n";
    }

    vector<string> subjects(numSubjects);
    vector<double> grades(numSubjects);

    cout << "\n--- DATA ENTRY ---\n";
    for (int i = 0; i < numSubjects; i++) {
        // Clear the leftover buffer newline so getline() doesn't skip inputs
        cin.ignore();

        cout << "Enter Name for Subject " << (i + 1) << ": ";
        getline(cin, subjects[i]);

        while (true) {
            cout << "Enter Final Grade for " << subjects[i] << ": ";
            cin >> grades[i];
            if (grades[i] >= 0.0 && grades[i] <= 100.0) break;
            cout << "[ERROR] Grade must be between 0 and 100. Try again.\n";
        }
    }

    // Process array configurations to parse parameters
    double sum = 0.0;
    double highestGrade = -1.0;
    string highestSubject = "";

    for (int i = 0; i < numSubjects; i++) {
        sum += grades[i];
        if (grades[i] > highestGrade) {
            highestGrade = grades[i];
            highestSubject = subjects[i];
        }
    }

    double gwa = sum / numSubjects;

    cout << "\n--- OFFICIAL ACADEMIC REPORT CARD ---\n";
    cout << "SUBJECT             | GRADE\n";
    cout << "-----------------------------\n";
    for (int i = 0; i < numSubjects; i++) {
        cout << subjects[i] << "\t\t    | " << grades[i] << "\n";
    }
    cout << "-----------------------------\n";
    cout << "Overall GWA: " << gwa << "%\n";
    cout << "Highest Performing Subject: " << highestSubject << " (" << highestGrade << ")\n";

    return 0;
}

