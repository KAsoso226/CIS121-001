//
//  PS5P2.cpp
//  PS5P2
//
//  Created by PS5P2 on 10/5/26.
//

#include <iostream>
using namespace std;

int main()
{
    double quanp, pricep, total;
    cout << "Enter the quantity: ";
    cin >> quanp;
    
    if (quanp > 100)
    {
        pricep = 0.10;
    }
    else if (quanp >= 50)
    {
        pricep = 0.25;
    }
    else
    {
        pricep = 0.50;
    }
    total = quanp * pricep;
    
    cout << "Price per pound is: " << pricep << endl;
    cout << "Total is: " << total << endl;
    return 0;
}
