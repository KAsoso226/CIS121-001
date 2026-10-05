//
//  PS5P1.cpp
//  PS5P1
//
//  Created by Kunai Almasbekov on 10/5/26.
//

#include <iostream>
using namespace std;

int main(){
    string Lname, Lgrade;
    double score;
    
    cout << "Please enter your Last Name: ";
    cin >> Lname;
    cout << "Please enter your score: ";
    cin >> score;
    
    if (score >= 90)
    {
        Lgrade = "A";
    }
    else if (score >= 80)
    {
        Lgrade = "B";
    }
    else if (score >= 70)
    {
        Lgrade = "C";
    }
    else if (score >= 60)
    {
        Lgrade = "D";
    }
    else
    {
        Lgrade = "F";
    }
    
    cout << Lname << " grade is: " << Lgrade << endl;
    
    return 0;
}
