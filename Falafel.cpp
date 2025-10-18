//David Johnson-Vigil
//
// falafel.cpp 
// CIS-054 C/C++ Programming
// 

#include <iostream>   // used for cout and cin
#include <iomanip>    // used to set digits past decimal
#include <cctype>     // used for toupper ( )

void displayMenu();   // function prototype
int calculateTotalItemSold(int currentItems);
double calculateTotal(double subTotalAmount);

using namespace std;

const double PRICE_FALAFEL = 5.15;
const double PRICE_SODA    = 2.24;
const double PRICE_EXTRA   = 1.57;
const double PRICE_CHICKEN_SANDWICH = 4.99;
const double PRICE_WATER = 3.99;
const double TAX_RATE = 0.087;

int main(int argc, char* argv[]) {
    double subtotal = 0.00;
    double finalTotal = 0.00;
    double price;
    int itemSoldCount = 0;
    char selection;

    displayMenu();

    do
    {
        price = 0;
        cout << "Make your selection (FSXT): ";
        cin >> selection;

        switch (toupper(selection))
        {
        case 'F':
            price = PRICE_FALAFEL;
            itemSoldCount = calculateTotalItemSold(itemSoldCount);
            break;
        case 'S':
            price = PRICE_SODA;
            itemSoldCount = calculateTotalItemSold(itemSoldCount);
            break;
        case 'X':
            price = PRICE_EXTRA;
            itemSoldCount = calculateTotalItemSold(itemSoldCount);
            break;
        case 'C':
            price = PRICE_CHICKEN_SANDWICH;
            itemSoldCount = calculateTotalItemSold(itemSoldCount);
            break;
        case 'W':
            price = PRICE_WATER;
            itemSoldCount = calculateTotalItemSold(itemSoldCount);
            break;        
        case 'T':
            break;
        default:
            cout << "Illegal selection, try again." << endl;
        }
        subtotal += price;
    } while (selection != 'T' && selection != 't');

    finalTotal = calculateTotal(subtotal);

    cout << setiosflags(ios::fixed | ios::showpoint); // display past the decimal
    cout << setprecision(2);  // 2 digits past the decimal point

    cout << "   Subtotal $" << subtotal << endl;
    cout << "   Total Items Sold: " << itemSoldCount << endl;
    cout << "   Total $"    << finalTotal << endl;

    return 0;
}

void displayMenu()
{
    cout << setiosflags(ios::fixed | ios::showpoint); // display past the decimal
    cout << setprecision(2);  // 2 digits past the decimal point
    cout << endl;   // blank line before start of menu
    cout << "F = falafel  $" << PRICE_FALAFEL << endl;
    cout << "S = soda     $" << PRICE_SODA << endl;
    cout << "W = water    $" << PRICE_WATER << endl;
    cout << "C = chicken sandwich $" << PRICE_CHICKEN_SANDWICH << endl;
    cout << "X = extras   $" << PRICE_EXTRA << endl;
    cout << "T = total" << endl;
}

int calculateTotalItemSold(int currentItems) {
    return currentItems + 1;
}

double calculateTotal(double subTotalAmount) {
    return subTotalAmount * (1 + TAX_RATE); // Apply tax correctly
}