/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #04
  Language: C++ Standard (C++11 or higher compatible)
*/

#include <iostream>

int main() {
    double celsius = 0.0;
    double fahrenheit = 0.0;
    double kelvin = 0.0;

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Formula math execution. Note the use of 9.0 / 5.0 instead of 9 / 5
    // to enforce floating-point division instead of integer truncation.
    fahrenheit = (celsius * (9.0 / 5.0)) + 32.0;
    kelvin = celsius + 273.15;

    std::cout << "Fahrenheit: " << fahrenheit << " F\n";
    std::cout << "Kelvin: " << kelvin << " K\n";

    return 0;
}
