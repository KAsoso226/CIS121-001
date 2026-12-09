//
//  PS8P2.cpp
//  PS8P2
//
//  Created by Кунай Алмасбеков on 10/21/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double calculate_pay(char job_code, double hours) {
    double rate = 0.0;
    switch (toupper(job_code)) {
        case 'L': rate = 25.0; break;
        case 'A': rate = 30.0; break;
        case 'J': rate = 50.0; break;
        default:  rate = 0.0;  break;
    }

    if (hours > 40) {
        return (40 * rate) + ((hours - 40) * rate * 1.5);
    }
    return hours * rate;
}

int main() {
    string lname;
    char job_code;
    double hours;
    double total_pay = 0.0;
    int entry_count = 0;

    cout << "Enter last name: ";
    while (cin >> lname) {
        cout << "Enter job code (L, A, J): ";
        if (!(cin >> job_code)) break;

        cout << "Enter hours worked: ";
        if (!(cin >> hours)) break;

        double pay = calculate_pay(job_code, hours);

        cout << fixed << setprecision(2);
        cout << "Last Name: " << lname << " | Pay: $" << pay << "\n\n";

        total_pay += pay;
        entry_count++;

        cout << "Enter last name: ";
    }

    cout << "\nNumber of entries made: " << entry_count << "\n";
    if (entry_count > 0) {
        cout << "Average pay: $" << (total_pay / entry_count) << "\n";
    }

    return 0;
}
