//
//  PS4P4.cpp
//  PS4P4
//
//  Created by Kunai Almasbekov on 9/17/26.
//

#include <iostream>
using namespace std;

int main()
{
    double appliance, warranty, total;
    string name;
    
    cout << "Enter your First and Last name: ";
    cin >> name;
    cout << "Enter your cost of appliance: ";
    cin >> appliance;
    
    if (appliance > 1000.00)
    {
        warranty = appliance * 0.10;
    }
    else
    {
        warranty = appliance * 0.05;
    }
    
    total = warranty + appliance;
    
    cout << "Name: " << name << endl;
    cout << "Cost of appliance: " << appliance << endl;
    cout << "Cost of a warranty: " << warranty << endl;
    cout << "Total: " << total << endl;
}
