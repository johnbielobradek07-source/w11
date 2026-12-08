#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Function prototype
double calculatePay(double annualSalary);

int main()
{
    ifstream inFile("salary.txt");
	inFile.open("salary.txt");
    string lastName;
    double annualSalary, biWeeklyPay;
    double totalSalary = 0;
    int count = 0;
    double averageSalary;

    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << fixed << setprecision(2);

    // Read employee information from file
    while (inFile >> lastName >> annualSalary)
    {
        // Call function
        biWeeklyPay = calculatePay(annualSalary);

        // Display employee information
        cout << "Last Name: " << lastName << endl;
        cout << "Annual Salary: $" << annualSalary << endl;
        cout << "Bi-Weekly Pay: $" << biWeeklyPay << endl;
        cout << "------------------------" << endl;

        // Calculate total salary and employee count
        totalSalary += annualSalary;
        count++;
    }

    // Calculate average annual salary
    if (count > 0)
    {
        averageSalary = totalSalary / count;

        // Display totals
        cout << "Total Annual Salaries: $" << totalSalary << endl;
        cout << "Number of Employees: " << count << endl;
        cout << "Average Annual Salary: $" << averageSalary << endl;
    }
    else
    {
        cout << "No employee records found." << endl;
    }

    inFile.close();

    return 0;
}

// Function definition
double calculatePay(double annualSalary)
{
    return annualSalary / 26;
}