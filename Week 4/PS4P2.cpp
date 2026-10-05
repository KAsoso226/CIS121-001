//
//  PS4P2.cpp
//  PS4P2
//
//  Created by Kunai Almasbekov on 9/17/26.
//

#include <iostream>
using namespace std;

int main()
{
    double unitp, extendp, quant;
    string item;
    
    cout << "Enter the item: ";
    cin >> item;
    cout << "Enter the quantity: ";
    cin >> quant;
    
    if (item == "A")
    {
        unitp = 10.00;
    }
    else {
        unitp = 20.00;
    }
    extendp = quant * unitp;
    
    cout << "Item: " << item << endl;
    cout << "Unit price: " << unitp << endl;
    cout << "Extended price: " << extendp << endl;
    
    return 0;
}
