//
//  PS15P1.cpp
//  PS15P1
//
//  Created by Kunai Almasbekov on 12/9/26.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
protected:
    string firstName;
    string lastName;
    int employeeID;
    double salary;

public:
    void setData(string first, string last, int id, double s) {
        firstName = first;
        lastName = last;
        employeeID = id;
        salary = s;
    }

    string getFirstName() {
        return firstName;
    }

    string getLastName() {
        return lastName;
    }

    int getEmployeeID() {
        return employeeID;
    }

    double getSalary() {
        return salary;
    }

    double calculateBonus() {
        return salary * 0.10;
    }

    void display() {
        cout << "\nFirst Name: " << firstName;
        cout << "\nLast Name: " << lastName;
        cout << "\nEmployee ID: " << employeeID;
        cout << "\nAnnual Salary: $" << fixed << setprecision(2) << salary;
        cout << "\nBonus: $" << calculateBonus() << endl;
    }
};

class Manager : public Employee {
public:
    double calculateLongTermBonus() {
        return salary * 0.50;
    }

    double calculateBonus() {
        return salary * 0.50;
    }

    void display() {
        Employee::display();
        cout << "Manager Bonus (50%): $" << calculateBonus() << endl;
        cout << "Long Term Bonus (50%): $" << calculateLongTermBonus() << endl;
    }
};

int main() {
    Manager manager;

    string first, last;
    int id;
    double salary;

    cout << "Enter First Name: ";
    cin >> first;

    cout << "Enter Last Name: ";
    cin >> last;

    cout << "Enter Employee ID: ";
    cin >> id;

    cout << "Enter Annual Salary: ";
    cin >> salary;

    manager.setData(first, last, id, salary);

    cout << "\nManager Information";
    manager.display();

    return 0;
}
