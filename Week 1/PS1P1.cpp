//  my first program
//  main.cpp
//  PS1P1
//
//  Created by Кунай Алмасбеков on 8/24/26.
//

#include <iostream>
using namespace std;
int main()
{
    // Variables need to be defined before they are used
    string fname, lname;
    string msg;
    //input phase
    std::cout << "Enter the first name: ";
    cin >> fname;
    cout << "Enter last name: ";
    cin >> lname;
    
    msg = "Hello " + fname;
    
    cout << msg << endl;
    
    
    return 0;
}
