#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Function prototype
void calculate(char studentCode, double credits,
    double& tuition, double& fees);

int main()
{
    ifstream inFile("tuition.txt");

    string lastName;
    char studentCode;
    double credits, tuition, fees;
    double costPerCredit;
    double totalTuition = 0;
    double averageTuition;
    int count = 0;

    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }
	inFile.open("tuition.txt");
    cout << fixed << setprecision(2);

    // Read student information from file
    while (inFile >> lastName >> studentCode >> credits)
    {
        // Determine cost per credit hour
        if (studentCode == 'I')
            costPerCredit = 250.00;
        else
            costPerCredit = 500.00;

        // Call function
        calculate(studentCode, credits, tuition, fees);

        // Display student information
        cout << "Last Name: " << lastName << endl;
        cout << "Student Code: " << studentCode << endl;
        cout << "Cost Per Credit: $" << costPerCredit << endl;
        cout << "Credits Taken: " << credits << endl;
        cout << "Tuition Owed: $" << tuition << endl;
        cout << "Course Fees: $" << fees << endl;
        cout << "--------------------------" << endl;

        // Add tuition and count students
        totalTuition += tuition;
        count++;
    }

    // Calculate and display totals
    if (count > 0)
    {
        averageTuition = totalTuition / count;

        cout << "Total Tuition: $" << totalTuition << endl;
        cout << "Number of Students: " << count << endl;
        cout << "Average Tuition Per Student: $"
            << averageTuition << endl;
    }
    else
    {
        cout << "No student records found." << endl;
    }

    inFile.close();

    return 0;
}

// Function definition
void calculate(char studentCode, double credits,
    double& tuition, double& fees)
{
    double costPerCredit;

    if (studentCode == 'I')
        costPerCredit = 250.00;
    else
        costPerCredit = 500.00;

    tuition = credits * costPerCredit;
    fees = tuition * 0.10;
}