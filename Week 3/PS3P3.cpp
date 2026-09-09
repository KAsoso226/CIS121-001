//
//  PS3P3.cpp
//  PS3P3
//
//  Created by Kunai Almasbekov on 9/8/26.
//

#include <iostream>
using namespace std;

int main()
{
    double meal, tip, totaltip, total;
    
    tip = 0.15;
    
    cout << "Total of your meal is ";
    cin >> meal;
    
    totaltip = meal * tip;
    total = meal + totaltip;
    
    cout << "Your meal is: " << meal << endl;
    cout << "Your tip is: " << totaltip << endl;
    cout << "And your total is: " << total << endl;
    
    return 0;
}
