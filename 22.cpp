/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #22
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string studentNum = "";
    string studentName = "";
    string course = "";

    double score = 0.0;
    double runningSum = 0.0;
    int quizCount = 0;

    cout << "--- STUDENT ACADEMIC PROFILE INTAKE ---\n";
    cout << "Enter Student Number: ";
    cin >> studentNum;
    cin.ignore(); // Clear buffer stream before reading full string phrase

    cout << "Enter Student Name: ";
    getline(cin, studentName);

    cout << "Enter Student Course: ";
    getline(cin, course);

    cout << "\n--- QUIZ SCORE ENTRY (Enter -1 to Finish) ---\n";

    while (true) {
        cout << "Enter score for Quiz " << (quizCount + 1) << ": ";
        cin >> score;

        if (score == -1.0) {
            break;
        }

        if (score < 0.0 || score > 100.0) {
            cout << "[ERROR] Invalid score! Must be between 0 and 100.\n";
            continue;
        }

        runningSum += score;
        quizCount++; // loop iteration tracker
    }

    cout << "\n--- FINAL STUDENT REPORT CARD ---\n";
    cout << "Student No:  " << studentNum << "\n";
    cout << "Name:        " << studentName << "\n";
    cout << "Course:      " << course << "\n";
    cout << "---------------------------------\n";
    cout << "Total Quizzes Processed: " << quizCount << "\n";

    // Avoids division by 0 error
    if (quizCount > 0) {
        double average = runningSum / quizCount;
        cout << "Final Term Average:      " << average << "%\n";
    } else {
        cout << "Final Term Average:      0.00% (No quizzes processed)\n";
    }

    return 0;
}
