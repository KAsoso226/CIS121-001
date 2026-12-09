//
//  PS11P3.cpp
//  PS11P3
//
//  Created by Kunai Almasbekov on 11/4/26.
//

#include <iostream>
#include <fstream>

double getMpg(double gallons, double miles) {
    return miles / gallons;
}

int main() {
    double gallons, miles, sumGallons = 0, sumMiles = 0;
    std::ifstream f("trips.txt");

    while (f >> gallons >> miles) {
        std::cout << "Gallons: " << gallons << " Miles: " << miles << " MPG: " << getMpg(gallons, miles) << "\n";
        sumGallons += gallons;
        sumMiles += miles;
    }
    f.close();

    std::cout << "\nTotal Gallons: " << sumGallons << "\n"
              << "Total Miles: " << sumMiles << "\n";
    return 0;
}
