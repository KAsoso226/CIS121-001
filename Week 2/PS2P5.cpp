//
//  PS2P5.cpp
//  PS2P5
//
//  Created by Кунай Алмасбеков on 8/31/26.
//

#include <iostream>
using namespace std;

int main()
{
    double price, discp, disca, disc;
    
    cout << "Price: ";
    cin >> price;
    
    cout << "Discount percent: ";
    cin >> discp;
    
    disca = price * discp;
    disc = price - disca;
    
    cout << "Discount amount is " << disca << " and discounted price is " << disc << endl;
    
    return 0;
}
