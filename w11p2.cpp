
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Function prototype
double calculate(double quantity, double price);

int main()
{
    ifstream inFile("grocery.txt");

    string item;
    double quantity, price;
    double extendedPrice;
    double sum = 0;
    double tax, totalReceipt;
	inFile  .open("grocery.txt");
    if (!inFile)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << fixed << setprecision(2);

    // Read grocery items from file
    while (inFile >> item >> quantity >> price)
    {
        // Call function
        extendedPrice = calculate(quantity, price);

        // Display item information
        cout << "Item: " << item << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Cost Per Item: $" << price << endl;
        cout << "Extended Price: $" << extendedPrice << endl;
        cout << "------------------------" << endl;

        // Add extended price to sum
        sum += extendedPrice;
    }

    // Calculate tax and total receipt
    tax = sum * 0.07;
    totalReceipt = sum + tax;

    // Display receipt totals
    cout << "Sum of Extended Prices: $" << sum << endl;
    cout << "Tax (7%): $" << tax << endl;
    cout << "Total Receipt: $" << totalReceipt << endl;

    inFile.close();

    return 0;
}

// Function definition
double calculate(double quantity, double price)
{
    return quantity * price;
}