#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Function prototype
double calculateMPG(double gallons, double miles);

int main()
{
    ifstream inFile("trips.txt");
	inFile.open("trips.txt");
    double gallons, miles, mpg;
    double totalGallons = 0;
    double totalMiles = 0;

    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << fixed << setprecision(2);

    // Read data from file
    while (inFile >> gallons >> miles)
    {
        // Call function
        mpg = calculateMPG(gallons, miles);

        // Display trip information
        cout << "Gallons: " << gallons << endl;
        cout << "Miles: " << miles << endl;
        cout << "MPG: " << mpg << endl;
        cout << "-------------------" << endl;

        // Add totals
        totalGallons += gallons;
        totalMiles += miles;
    }

    // Display totals
    cout << "Total Gallons: " << totalGallons << endl;
    cout << "Total Miles: " << totalMiles << endl;

    inFile.close();

    return 0;
}

// Function definition
double calculateMPG(double gallons, double miles)
{
    return miles / gallons;
}