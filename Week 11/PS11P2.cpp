//
//  PS11P2.cpp
//  PS11P2
//
//  Created by Kunai Almasbekov on 11/4/26.
//

#include <iostream>
#include <string>
#include <fstream>

double getExtPrice(int qty, double price) {
    return qty * price;
}

int main() {
    std::string item;
    int qty;
    double price, extPrice, sumExtPrice = 0;
    std::ifstream f("grocery.txt");

    while (f >> item >> qty >> price) {
        extPrice = getExtPrice(qty, price);
        std::cout << item << " Qty: " << qty << " Cost: " << price << " Ext Price: " << extPrice << "\n";
        sumExtPrice += extPrice;
    }
    f.close();

    double tax = sumExtPrice * 0.07;
    double total = sumExtPrice + tax;

    std::cout << "\nSum of Extended Price: " << sumExtPrice << "\n"
              << "Tax (7%): " << tax << "\n"
              << "Total Receipt: " << total << "\n";
    return 0;
}
