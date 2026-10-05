//
//  PS5P4.cpp
//  PS5P4
//
//  Created by Kunai Almasbekov on 10/5/26.
//

#include <iostream>
using namespace std;

int main()
{
    double annuals, taxr, taxam;
    
    cout << "Enter your annual salary: ";
    cin >> annuals;
    
    if (annuals > 100000)
    {
        taxr = 0.40;
    }
    else if (annuals >= 50000)
    {
        taxr = 0.35;
    }
    else
    {
        taxr = 0.25;
    }
    
    taxam = annuals * taxr;
    
    cout << "Salary is: " << annuals << endl;
    cout << "Tax rate is: " << taxr << endl;
    cout << "Tax amount is: " << taxam << endl;
    
    return 0;
}
