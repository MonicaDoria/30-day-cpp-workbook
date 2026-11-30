/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #05
  Language: C++ Standard (C++11 or higher compatible)
*/

#include <iostream>

int main() {
    int totalSeconds = 0;
    int hours = 0;
    int minutes = 0;
    int remainingSeconds = 0;

    std::cout << "Enter total duration in seconds: ";
    std::cin >> totalSeconds;

    // Math extraction logic
    hours = totalSeconds / 3600;                 // 3600 seconds in 1 hour
    minutes = (totalSeconds % 3600) / 60;        // Remainder of hours divided by 60
    remainingSeconds = totalSeconds % 60;        // Final leftover remainder seconds

    std::cout << "Time breakdown: "
              << hours << " hour(s), "
              << minutes << " minute(s), and "
              << remainingSeconds << " second(s).\n";

    return 0;
}
