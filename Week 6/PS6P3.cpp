//
//  PS6P3.cpp
//  PS6P3
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
using namespace std;

int main()
{
    double tickets, locationCode, pricePerTicket, totalCost;
    
    cout << "Enter number of concert tickets: ";
    cin >> tickets;
    
    cout << "Enter location code (1 for H, 2 for L): ";
    cin >> locationCode;

    if (tickets > 25 || locationCode == 1)
    {
        pricePerTicket = 30.00;
    }
    else if (tickets > 10 || locationCode == 2)
    {
        pricePerTicket = 40.00;
    }
    else
    {
        pricePerTicket = 50.00;
    }
    
    totalCost = tickets * pricePerTicket;
    
    cout << "Number of tickets: " << tickets << endl;
    cout << "Price per ticket: " << pricePerTicket << endl;
    cout << "Total cost: " << totalCost << endl;
    
    return 0;
}
