//
//  PS2P1.cpp
//  PS2P1
//
//  Created by Кунай Алмасбеков on 8/31/26.
//

#include <iostream>
using namespace std;

int main()
{
    double quan, price, extend;
    
    cout << "Quantity: ";
    cin >> quan;
    
    cout << "Price per item: ";
    cin >> price;
    
    extend = quan * price;
    
    cout << "Extended price is: " << extend << endl;
    
    return 0;
}
