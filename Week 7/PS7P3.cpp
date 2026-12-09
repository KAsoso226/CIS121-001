//
//  PS7P3.cpp
//  PS7P3
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
#include <string>

using namespace std;

int main() {
    string city;
    double miles;
    double gallons;
    double totalMiles = 0.0;
    int tripCount = 0;

    cout << "Enter city, miles, gallons: " << endl;

    while (cin >> city >> miles >> gallons) {
        double mpg = 0.0;

        if (gallons > 0) {
            mpg = miles / gallons;
        }

        totalMiles = totalMiles + miles;
        tripCount = tripCount + 1;

        cout << "Destination: " << city << endl;
        cout << "MPG: " << mpg << endl;
        cout << endl;
    }

    cout << "Total Miles: " << totalMiles << endl;
    cout << "Total Trips: " << tripCount << endl;

    return 0;
}
