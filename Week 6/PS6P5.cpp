//
//  PS6P5.cpp
//  PS6P5
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
using namespace std;

int main()
{
    double jobCode, hours, rateOfPay, grossPay;
    
    cout << "Enter job code (1 for L, 2 for J, 3 for A): ";
    cin >> jobCode;
    
    cout << "Enter hours: ";
    cin >> hours;
    
    if (jobCode == 1)
    {
        if (hours > 40)
        {
            rateOfPay = 50.00;
        }
        else
        {
            rateOfPay = 40.00;
        }
    }
    else if (jobCode == 2)
    {
        if (hours > 60)
        {
            rateOfPay = 100.00;
        }
        else
        {
            rateOfPay = 75.00;
        }
    }
    else if (jobCode == 3)
    {
        if (hours > 40)
        {
            rateOfPay = 25.00;
        }
        else
        {
            rateOfPay = 20.00;
        }
    }
    else
    {
        rateOfPay = 0.0;
    }
    
    grossPay = hours * rateOfPay;
    
    cout << "Rate of pay is: " << rateOfPay << endl;
    cout << "Gross salary is: " << grossPay << endl;
    
    return 0;
}
