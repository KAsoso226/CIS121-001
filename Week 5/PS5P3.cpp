//
//  PS5P3.cpp
//  PS5P3
//
//  Created by Kunai Almasbekov on 10/5/26.
//

#include <iostream>
using namespace std;

int main()
{
    double hrs, total, payr;
    string lname, jobcode;
    cout << "Enter your last name: ";
    cin >> lname;
    cout << "Enter your job code: ";
    cin >> jobcode;
    cout << "Enter how many hours you worked: ";
    cin >> hrs;
    
    if (jobcode == "E")
    {
        payr = 25.0;
    }
    else if (jobcode == "J")
    {
        payr = 20.0;
    }
    else
    {
        payr = 15.0;
    }
    total = hrs * payr;
    
    cout << "Last name: " << lname << endl;
    cout << "Hours worked: " << hrs << endl;
    cout << "Pay rate: " << payr << endl;
    cout << "Total is: " << total << endl;
    
    return 0;
}
