//
//  PS5P5.cpp
//  PS5P5
//
//  Created by Kunai Almasbekov on 10/5/26.
//

#include <iostream>
using namespace std;

int main()
{
    double weight, rate, total;
    
    cout << "Enter the weight: ";
    cin >> weight;
    
    if (weight > 100)
    {
        rate = 0.50;
    }
    else if (weight >= 30)
    {
        rate = 0.25;
    }
    else if (weight >= 20)
    {
        rate = 0.20;
    }
    else
    {
        rate = 0.10;
    }
    
    total = weight * rate;
    
    cout << "Weight is: " << weight << endl;
    cout << "Rate is: " << rate << endl;
    cout << "Total is: " << total << endl;
    
    return 0;
}
