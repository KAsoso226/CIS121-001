//
//  PS2P4.cpp
//  PS2P4
//
//  Created by Кунай Алмасбеков on 8/31/26.
//

#include <iostream>
using namespace std;

int main()
{
    string lname;
    double credit, tuition;
    
    cout << "Your Last Name: ";
    cin >> lname;
    
    cout << "Credit taken: ";
    cin >> credit;
    
    tuition = credit * 250 + 100;
    
    cout << lname << " has a " << tuition << " tuition." << endl;
    
    return 0;
}
