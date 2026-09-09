//
//  PS3P2.cpp
//  PS3P2
//
//  Created by Kunai Almasbekov on 9/8/26.
//

#include <iostream>
using namespace std;

int main()
{
    double stockPrice, quantity, totalValue;
    
    stockPrice = 225.73;
    quantity = 17;
    
    totalValue = stockPrice * quantity;
    
    cout << "Value of your stock is " << totalValue << endl;
    
    return 0;
}
