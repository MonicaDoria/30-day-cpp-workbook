/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #03
  Language: C++ Standard (C++11 or higher compatible)
*/

#include <iostream>

int main() {
    // Using double to prevent truncation if the user enters a decimal distance
    double kilometers = 0.0;
    double meters = 0.0;

    std::cout << "Enter distance in kilometers: ";
    std::cin >> kilometers;

    // Conversion math: 1 kilometer = 1000 meters
    meters = kilometers * 1000.0;

    std::cout << "Total distance in meters: " << meters << " meters\n";

    return 0;
}
