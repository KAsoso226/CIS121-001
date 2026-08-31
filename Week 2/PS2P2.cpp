//
//  PS2P2.cpp
//  PS2P2
//
//  Created by Кунай Алмасбеков on 8/31/26.
//

#include <iostream>
using namespace std;

int main()
{
    string lname;
    double hrs, payr, gross;
    
    cout << "Last name: ";
    cin >> lname;
    
    cout << "Hours: ";
    cin >> hrs;
    
    cout << "Pay rate: ";
    cin >> payr;
    
    gross = hrs * payr;
    
    cout << lname << " " << gross << endl;
    
    return 0;
}
