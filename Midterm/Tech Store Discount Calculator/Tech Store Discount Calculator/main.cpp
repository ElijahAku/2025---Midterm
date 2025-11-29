//
//  main.cpp
//  Tech Store Discount Calculator
//
//  Created by Elijah Akumbom on 11/26/25.
//

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Input variables
    string customerName;
    int numItems;
    double pricePerItem;
    char memberInput;
    bool isMember;

    // Greeting
    cout << "****** Welcome to the Tech Store Invoice Calculator ******" << endl;

    // Inputs
    cout << "Enter customer name: ";
    cin >> customerName;

    cout << "Enter number of items: ";
    cin >> numItems;

    cout << "Enter price per item: ";
    cin >> pricePerItem;

    cout << "Are you a store member (Y/N)? ";
    cin >> memberInput;

    // Convert Y/N → true/false
    isMember = (memberInput == 'Y' || memberInput == 'y');

    // Calculate subtotal
    double subtotal = pricePerItem * numItems;

    double discountRate = 0.0;
    if (subtotal > 500) {
        discountRate = 0.10;   // 10%
    } else if (subtotal > 300) {
        discountRate = 0.05;   // 5%
    }

    // Apply subtotal discount
    double discountAmount = subtotal * discountRate;
    double totalAfterDiscount = subtotal - discountAmount;

    // Member discount (5%)
    double memberDiscountAmount = 0.0;
    if (isMember) {
        memberDiscountAmount = totalAfterDiscount * 0.05;
    }

    double finalTotal = totalAfterDiscount - memberDiscountAmount;

    // Output formatting
    cout << "============== PURCHASE INVOICE ==============" << endl;

    cout << "Customer Name: " << customerName << endl;
    cout << "Items Purchased: " << numItems << endl;

    cout << fixed << setprecision(2) << showpoint;

    cout << "Price per Item: $" << pricePerItem << endl;
    cout << "Subtotal: $" << subtotal << endl;

    cout << "CMPS 301: Programming Concepts Fall 2025" << endl;

    // Display discount info
    cout << "Discount Applied: ";
    if (discountRate == 0)
        cout << "0%" << endl;
    else
        cout << (int)(discountRate * 100) << "%" << endl;

    cout << "Membership Discount: ";
    if (isMember)
        cout << "5%" << endl;
    else
        cout << "0%" << endl;

    cout << "---------------------------------------------" << endl;

    cout << "Final Total: $" << finalTotal << endl;

    cout << "=============================================" << endl;
    cout << "Thank you for shopping with us!" << endl;

    return 0;
}

