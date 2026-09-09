//
//  PS3P5.cpp
//  PS3P5
//
//  Created by Kunai Almasbekov on 9/8/26.
//

#include <iostream>
using namespace std;

int main()
{
    double fixedCosts, pricePer, costsPer, breakEven;
    
    cout << "Fixed costs is: ";
    cin >> fixedCosts;
    
    cout << "Price per unit is: ";
    cin >> pricePer;
    
    cout << "Costs per unit is: ";
    cin >> costsPer;
    
    breakEven = fixedCosts / (pricePer - costsPer);
    
    cout << "Break-even point is: " << breakEven << " units." << endl;
    
    return 0;
}
