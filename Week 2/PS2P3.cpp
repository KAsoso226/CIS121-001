//
//  PS2P3.cpp
//  PS2P3
//
//  Created by Кунай Алмасбеков on 8/31/26.
//

#include <iostream>
using namespace std;

int main()
{
    double length, width, area, circ;
    
    cout << "Length of rectangle: ";
    cin >> length;
    
    cout << "Width of rectangle: ";
    cin >> width;
    
    area = length * width;
    circ = 2 * length + 2 * width;
    
    cout << "Area: " << area << endl;
    cout << "Circumference: " << circ << endl;
    
    return 0;
}
