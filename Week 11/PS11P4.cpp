//
//  PS11P4.cpp
//  PS11P4
//
//  Created by Kunai Almasbekov on 11/4/26.
//

#include <iostream>
#include <string>
#include <fstream>

double getBiWeekly(double annualSalary) {
    return annualSalary / 26.0;
}

int main() {
    std::string ln;
    double salary, sumSalary = 0;
    int count = 0;
    std::ifstream f("empl.txt");

    while (f >> ln >> salary) {
        std::cout << ln << " Annual: " << salary << " Bi-Weekly: " << getBiWeekly(salary) << "\n";
        sumSalary += salary;
        count++;
    }
    f.close();

    std::cout << "\nTotal Annual Salary: " << sumSalary << "\n"
              << "Employee Count: " << count << "\n"
              << "Average Annual Salary: " << (sumSalary / count) << "\n";
    return 0;
}
