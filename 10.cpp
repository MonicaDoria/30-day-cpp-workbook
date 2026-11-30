/*
  THE 30-DAY C++ WORKBOOK Digital Codebase Asset
  Exercise #10
  Language: C++ (MinGW Compiler Compatible)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string empID = "";
    string empName = "";
    double payRate = 0.0;
    double regHours = 0.0;
    double otHours = 0.0;
    double deductions = 0.0;
    double grossSalary = 0.0;
    double netSalary = 0.0;

    cout << "--- COMPANY PAYROLL SYSTEM ---\n";
    cout << "Enter Employee ID (001, 002, 003): ";
    cin >> empID;

    // Evaluate ID mapping as string to protect prefix zeroes
    if (empID == "001") {
        empName = "Jack";
        payRate = 25.00;
    } else if (empID == "002") {
        empName = "Lisa";
        payRate = 30.00;
    } else if (empID == "003") {
        empName = "Mary";
        payRate = 40.00;
    } else {
        cout << "\nError: Unrecognized Employee ID. Program terminated.\n";
        return 0;
    }

    cout << "Employee Found: " << empName << "\n\n";

    cout << "Enter regular hours worked: ";
    cin >> regHours;

    cout << "Enter overtime hours worked: ";
    cin >> otHours;

    cout << "Enter total payroll deductions ($): ";
    cin >> deductions;

    // Overtime hours scale dynamically by a constant 1.5 multiplier
    grossSalary = (regHours * payRate) + (otHours * payRate * 1.5);
    netSalary = grossSalary - deductions;

    cout << "\n--- PAYSLIP FOR " << empName << " ---\n";
    cout << "Gross Salary: $" << grossSalary << "\n";
    cout << "Deductions:   $" << deductions << "\n";
    cout << "------------------------\n";
    cout << "Net Salary:   $" << netSalary << "\n";

    return 0;
}
