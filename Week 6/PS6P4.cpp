//
//  PS6P4.cpp
//  PS6P4
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
using namespace std;

int main()
{
    double equipmentCode, dayCode, rentalCost;
    
    cout << "Enter equipment code (1 for A, 2 for B, 3 for C): ";
    cin >> equipmentCode;
    
    cout << "Enter day code (1 for Full day, 2 for Half day): ";
    cin >> dayCode;

    if (equipmentCode == 1 && dayCode == 1)
    {
        rentalCost = 10.00;
    }
    else if (equipmentCode == 1 && dayCode == 2)
    {
        rentalCost = 15.00;
    }
    else if (equipmentCode == 2 && dayCode == 1)
    {
        rentalCost = 20.00;
    }
    else if (equipmentCode == 2 && dayCode == 2)
    {
        rentalCost = 35.00;
    }
    else if (equipmentCode == 3 && dayCode == 2)
    {
        rentalCost = 40.00;
    }
    else if (equipmentCode == 3 && dayCode == 1)
    {
        rentalCost = 45.00;
    }
    else
    {
        rentalCost = 50.00;
    }
    
    cout << "Rental cost is: " << rentalCost << endl;
    
    return 0;
}
