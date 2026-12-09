//
//  PS8P4.cpp
//  PS8P4
//
//  Created by Кунай Алмасбеков on 10/21/26.
//

#include <iostream>
#include <iomanip>

using namespace std;

double determine_unit_price(char code) {
    switch (toupper(code)) {
        case 'W': return 10.0;
        case 'C': return 15.0;
        case 'G': return 20.0;
        default:  return 0.0;
    }
}

double compute_shipping(char code) {
    switch (toupper(code)) {
        case 'W': return 2.0;
        case 'C': return 5.0;
        case 'G': return 7.0;
        default:  return 0.0;
    }
}

int main() {
    char product_code;
    int quantity;
    double total_all_entries = 0.0;

    cout << "Enter product code (W, C, G): ";
    while (cin >> product_code) {
        cout << "Enter quantity: ";
        if (!(cin >> quantity)) break;

        double unit_price = determine_unit_price(product_code);
        double shipping = compute_shipping(product_code);
        double extended_price = quantity * unit_price;
        double order_total = extended_price + shipping;

        cout << fixed << setprecision(2);
        cout << "Product Code: " << (char)toupper(product_code)
             << " | Unit Price: $" << unit_price
             << " | Shipping: $" << shipping
             << " | Extended Price: $" << extended_price
             << " | Total: $" << order_total << "\n\n";

        total_all_entries += order_total;

        cout << "Enter product code (W, C, G): ";
    }

    cout << "\nTotal of all entries: $" << total_all_entries << "\n";

    return 0;
}
