//
//  PS8P5.cpp
//  PS8P5
//
//  Created by Кунай Алмасбеков on 10/21/26.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

double determine_lab_fee(string dept, string course) {
    for (char &c : dept) c = toupper(c);

    if (dept == "CIS" && course == "101") return 50.0;
    if (dept == "CIS" && course == "121") return 100.0;
    if (dept == "MAT" && course == "111") return 25.0;
    if (dept == "MAT" && course == "112") return 35.0;
    if (dept == "ENG" && course == "100") return 55.0;
    
    return 50.0;
}

int main() {
    string dept;
    string course;
    double total_lab_fees = 0.0;
    int course_count = 0;

    cout << "Enter department: ";
    while (cin >> dept) {
        cout << "Enter course code: ";
        if (!(cin >> course)) break;

        double lab_fee = determine_lab_fee(dept, course);

        cout << fixed << setprecision(2);
        cout << "Department: " << dept << " | Course Code: " << course << " | Lab Fee: $" << lab_fee << "\n\n";

        total_lab_fees += lab_fee;
        course_count++;

        cout << "Enter department: ";
    }

    cout << "\nTotal lab fees: $" << total_lab_fees << "\n";
    if (course_count > 0) {
        cout << "Average lab fee: $" << (total_lab_fees / course_count) << "\n";
    }

    return 0;
}
