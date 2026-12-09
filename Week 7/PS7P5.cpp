//
//  PS7P5.cpp
//  PS7P5
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
#include <string>

using namespace std;

int main() {
    string lastName;
    int creditHours;
    char districtCode;
    double totalTuition = 0.0;
    int totalHours = 0;
    int studentCount = 0;

    cout << "Enter last name, credits, district code: " << endl;

    while (cin >> lastName >> creditHours >> districtCode) {
        double ratePerCredit = 0.0;

        if (districtCode == 'I' || districtCode == 'i') {
            ratePerCredit = 250.0;
        }
        if (districtCode == 'O' || districtCode == 'o') {
            ratePerCredit = 550.0;
        }

        double tuitionOwed = creditHours * ratePerCredit;

        totalTuition = totalTuition + tuitionOwed;
        totalHours = totalHours + creditHours;
        studentCount = studentCount + 1;

        cout << "Student: " << lastName << endl;
        cout << "Tuition Owed: " << tuitionOwed << endl;
        cout << endl;
    }

    cout << "Total Tuition: " << totalTuition << endl;
    cout << "Total Credits: " << totalHours << endl;
    cout << "Total Students: " << studentCount << endl;

    return 0;
}
