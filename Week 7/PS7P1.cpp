//
//  PS7P1.cpp
//  PS7P1
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>

using namespace std;

int main() {
    int quantity;
    double price;
    double totalDiscountedSum = 0.0;

    cout << "Enter quantity and price: " << endl;

    while (cin >> quantity >> price) {
        double extendedPrice = quantity * price;
        double discountAmount = 0.0;

        if (quantity > 1000) {
            discountAmount = extendedPrice * 0.10;
        }

        double discountedPrice = extendedPrice - discountAmount;
        totalDiscountedSum = totalDiscountedSum + discountedPrice;

        cout << "Quantity: " << quantity << endl;
        cout << "Price: " << price << endl;
        cout << "Extended Price: " << extendedPrice << endl;
        cout << "Discount Amount: " << discountAmount << endl;
        cout << "Discounted Price: " << discountedPrice << endl;
        cout << endl;
    }

    cout << "Total of discounted prices: " << totalDiscountedSum << endl;

    return 0;
}
