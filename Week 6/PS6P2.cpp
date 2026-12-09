//
//  PS6P2.cpp
//  PS6P2
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
using namespace std;

int main()
{
    double partNumber, quantity, costPerUnit, totalCost;
    
    cout << "Enter part number: ";
    cin >> partNumber;
    
    cout << "Enter quantity: ";
    cin >> quantity;
    
    if (partNumber == 10)
    {
        if (quantity > 1000)
        {
            costPerUnit = 1.00;
        }
        else
        {
            costPerUnit = 5.00;
        }
    }
    else if (partNumber == 99)
    {
        if (quantity > 500)
        {
            costPerUnit = 2.00;
        }
        else
        {
            costPerUnit = 5.00;
        }
    }
    else
    {
        costPerUnit = 5.00;
    }
    
    totalCost = quantity * costPerUnit;
    
    cout << "Part number: " << partNumber << endl;
    cout << "Cost per unit: " << costPerUnit << endl;
    cout << "Total cost: " << totalCost << endl;
    
    return 0;
}
