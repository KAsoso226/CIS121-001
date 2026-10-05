//
//  PS4P5.cpp
//  PS4P5
//
//  Created by Kunai Almasbekov on 9/17/26.
//

#include <iostream>
using namespace std;

int main()
{
    double gross, adjgross, depen, tax;
    string name;
    
    cout << "Enter your Last name: ";
    cin >> name;
    cout << "Enter number of dependents: ";
    cin >> depen;
    cout << "Enter gross income: ";
    cin >> gross;
    
    adjgross = gross - depen * 12000;
    
    if (adjgross > 50000)
    {
        tax = adjgross * 0.20;
    }
    else
    {
        tax = adjgross * 0.10;
    }
    if (tax < 0)
    {
        tax = 100;
    }
    
    cout << "Name: " << name << endl;
    cout << "Gross income: " << gross << endl;
    cout << "Number of dependents: " << depen << endl;
    cout << "Adjusted gross income: " << adjgross << endl;
    cout << "Income tax: " << tax << endl;
    
    return 0;
}
