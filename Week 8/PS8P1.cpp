//
//  PS8P1.cpp
//  PS8P1
//
//  Created by Кунай Алмасбеков on 10/21/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double compute_mpg(double miles, double gallons) {
    if (gallons == 0) return 0.0;
    return miles / gallons;
}

int main() {
    string destination;
    double miles, gallons;
    double total_miles = 0.0;
    int trip_count = 0;

    cout << "Enter destination city: ";
    while (cin >> destination) {
        cout << "Enter miles travelled: ";
        if (!(cin >> miles)) break;
        
        cout << "Enter gallons used: ";
        if (!(cin >> gallons)) break;

        double mpg = compute_mpg(miles, gallons);

        cout << fixed << setprecision(2);
        cout << "Destination: " << destination << " | MPG: " << mpg << "\n\n";

        total_miles += miles;
        trip_count++;

        cout << "Enter destination city: ";
    }

    cout << "\nTotal miles travelled: " << total_miles << "\n";
    cout << "Number of trips made: " << trip_count << "\n";

    return 0;
}
