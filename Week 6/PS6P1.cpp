//
//  PS6P1.cpp
//  PS6P1
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
using namespace std;

int main()
{
    double quantity, customerStatus, price, extendedPrice, taxAmount, total;
    
    cout << "Enter quantity of widgets: ";
    cin >> quantity;
    
    cout << "Enter customer status (1 for A, 2 for B, 3 for C, 4 for D, 5 for Any): ";
    cin >> customerStatus;
    
    if (quantity > 10000)
    {
        if (customerStatus == 1)
        {
            price = 10.0;
        }
        else if (customerStatus == 2)
        {
            price = 12.0;
        }
        else
        {
            price = 30.0;
        }
    }
    else if (quantity >= 5000)
    {
        if (customerStatus == 3)
        {
            price = 20.0;
        }
        else if (customerStatus == 4)
        {
            price = 22.0;
        }
        else
        {
            price = 30.0;
        }
    }
    else
    {
        price = 30.0;
    }
    
    extendedPrice = quantity * price;
    taxAmount = extendedPrice * 0.07;
    total = extendedPrice + taxAmount;
    
    cout << "Extended Price is: " << extendedPrice << endl;
    cout << "Tax Amount is: " << taxAmount << endl;
    cout << "Total is: " << total << endl;
    
    return 0;
}
