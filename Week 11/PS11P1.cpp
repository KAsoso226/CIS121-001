//
//  PS11P1.cpp
//  PS11P1
//
//  Created by Kunai Almasbekov on 11/4/26.
//

#include <iostream>
#include <string>
#include <fstream>

void calcAuto(double msrp, double salesPrice, double &savings, double &salesTax) {
    savings = msrp - salesPrice;
    salesTax = salesPrice * 0.07;
}

int main() {
    std::string make, model;
    double msrp, salesPrice, savings, tax, totalSavings = 0;
    std::ifstream f("auto.txt");

    while (f >> make >> model >> msrp >> salesPrice) {
        calcAuto(msrp, salesPrice, savings, tax);
        std::cout << make << " " << model << " MSRP: " << msrp << " Sales Price: " << salesPrice
                  << " Savings: " << savings << " Tax: " << tax << "\n";
        totalSavings += savings;
    }
    f.close();
    std::cout << "\nTotal Savings: " << totalSavings << "\n";
    return 0;
}
