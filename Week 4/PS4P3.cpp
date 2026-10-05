//
//  PS4P3.cpp
//  PS4P3
//
//  Created by Kunai Almasbekov on 9/17/26.
//

#include <iostream>
using namespace std;

int main()
{
    double books, cost, ordertot, shipp;
    
    cout << "Enter the number of books: ";
    cin >> books;
    cout << "Enter the cost per book: ";
    cin >> cost;
    
    ordertot = books * cost;
    
    if (ordertot <= 50.00)
    {
        shipp = 25.00;
    }
    else
    {
        shipp = 0.00;
    }
    
    cout << "Order total is: " << ordertot << endl;
    cout << "Shipping fee is: " << shipp << endl;
    
    return 0;
}
