#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Function prototype
void calculate(double msrp, double salesPrice,
    double& savings, double& salesTax);

int main()
{
    ifstream inFile("Text.txt");

    string make, model;
    double msrp, salesPrice;
    double savings, salesTax;
    double totalSavings = 0;
	inFile.open("Text.txt");
    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << fixed << setprecision(2);

    // Read each auto from the file
    while (inFile >> make >> model >> msrp >> salesPrice)
    {
        // Call the function
        calculate(msrp, salesPrice, savings, salesTax);

        // Display auto information
        cout << "Make: " << make << endl;
        cout << "Model: " << model << endl;
        cout << "MSRP: $" << msrp << endl;
        cout << "Sales Price: $" << salesPrice << endl;
        cout << "Savings: $" << savings << endl;
        cout << "Sales Tax: $" << salesTax << endl;
        cout << "------------------------" << endl;

        // Add savings to total
        totalSavings += savings;
    }

    // Display total savings
    cout << "Total Savings: $" << totalSavings << endl;

    inFile.close();

    return 0;
}