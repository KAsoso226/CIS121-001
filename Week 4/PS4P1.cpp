//
//  PS4P1.cpp
//  PS4P1
//
//  Created by Kunai Almasbekov on 9/17/26.
//

#include <iostream>
using namespace std;

int main(){
    double quant, unitprice, extendedprice, tax, total;
    
    cout << "Enter the quantity: ";
    cin >> quant;
    
    if (quant >= 1000)
    {
        unitprice = 3.00;
    }
    else
    {
        unitprice = 5.00;
    }
    extendedprice = quant * unitprice;
    tax = extendedprice * 0.07;
    total = extendedprice + tax;
    
    cout << "Quantity: " << quant << endl;
    cout << "Unit price: " << unitprice << endl;
    cout << "Extended price: " << extendedprice << endl;
    cout << "Tax: " << tax << endl;
    cout << "Total: " << total << endl;
    
    return 0;
}
