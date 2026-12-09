//
//  main.cpp
//  PS7P4
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
#include <string>

using namespace std;

int main() {
    string lastName;
    char jobCode;
    double hoursWorked;
    double totalPay = 0.0;
    int employeeCount = 0;

    cout << "Enter last name, job code, hours: " << endl;

    while (cin >> lastName >> jobCode >> hoursWorked) {
        double hourlyRate = 0.0;

        if (jobCode == 'L' || jobCode == 'l') {
            hourlyRate = 25.0;
        }
        if (jobCode == 'A' || jobCode == 'a') {
            hourlyRate = 30.0;
        }
        if (jobCode == 'J' || jobCode == 'j') {
            hourlyRate = 50.0;
        }

        double pay = 0.0;

        if (hoursWorked > 40.0) {
            double regularPay = 40.0 * hourlyRate;
            double overtimeHours = hoursWorked - 40.0;
            double overtimePay = overtimeHours * (hourlyRate * 1.5);
            pay = regularPay + overtimePay;
        } else {
            pay = hoursWorked * hourlyRate;
        }

        totalPay = totalPay + pay;
        employeeCount = employeeCount + 1;

        cout << "Employee: " << lastName << endl;
        cout << "Job Code: " << jobCode << endl;
        cout << "Hours: " << hoursWorked << endl;
        cout << "Pay: " << pay << endl;
        cout << endl;
    }

    cout << "Total Entries: " << employeeCount << endl;
    
    if (employeeCount > 0) {
        cout << "Average Pay: " << (totalPay / employeeCount) << endl;
    } else {
        cout << "Average Pay: 0" << endl;
    }

    return 0;
}
