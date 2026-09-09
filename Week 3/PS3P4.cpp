//
//  main.cpp
//  PS3P4
//
//  Created by Кунай Алмасбеков on 9/8/26.
//

#include <iostream>
using namespace std;

int main()
{
    double purchase, current, incr = 0, decr;
    purchase = 168.31;
    current = 225.73;
    
    if (current > purchase)
    {
        incr = (current - purchase) / purchase * 100;
        cout << "Increase is: " << incr << "%" << endl;
    }
    else
    {
        decr = (purchase - current) / purchase * 100;
        cout << "Decrease is: " << decr << "%" << endl;
    }
    return 0;
}

