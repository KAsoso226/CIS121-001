//
//  PS8P3.cpp
//  PS8P3
//
//  Created by Кунай Алмасбеков on 10/21/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double compute_tuition(double credits) {
    return credits * 250.0;
}

int main() {
    string lname;
    double credits;
    double total_tuition = 0.0;
    int student_count = 0;

    cout << "Enter student last name: ";
    while (cin >> lname) {
        cout << "Enter credits taken: ";
        if (!(cin >> credits)) break;

        double tuition = compute_tuition(credits);

        cout << fixed << setprecision(2);
        cout << "Last Name: " << lname << " | Credits: " << credits << " | Tuition: $" << tuition << "\n\n";

        total_tuition += tuition;
        student_count++;

        cout << "Enter student last name: ";
    }

    cout << "\nTotal tuition: $" << total_tuition << "\n";
    cout << "Number of students: " << student_count << "\n";

    return 0;
}
