//
//  PS12P3.cpp
//  PS12P3
//
//  Created by Kunai Almasbekov on 11/8/26.
//

#include <iostream>
#include <string>
#include <sstream>

const int NUM_EMPLOYEES = 10;

void readEmployees(std::string firstNames[], std::string lastNames[], double salaries[]) {
    std::string data =
        "John Jones 55000.00\n"
        "Frank Smith 75000.00\n"
        "Mark Smith 45000.00\n"
        "Dave Roberts 80000.00\n"
        "Sally Davis 90000.00\n"
        "Tom Hanks 100000.00\n"
        "Betty Crocker 98000.00\n"
        "Sue Klein 78000.00\n"
        "Joe Maddon 65000.00\n"
        "Kris Bryant 70000.00";
    
    std::stringstream ss(data);
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        ss >> firstNames[i] >> lastNames[i] >> salaries[i];
    }
}

void displayEmployees(const std::string firstNames[], const std::string lastNames[], const double salaries[]) {
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        std::cout << firstNames[i] << " " << lastNames[i] << " " << salaries[i] << std::endl;
    }
}

void searchLastName(const std::string firstNames[], const std::string lastNames[], const double salaries[], const std::string& searchName) {
    bool found = false;
    for (int i = 0; i < NUM_EMPLOYEES; ++i) {
        if (lastNames[i] == searchName) {
            std::cout << firstNames[i] << " " << lastNames[i] << " " << salaries[i] << std::endl;
            found = true;
        }
    }
    if (!found) {
        std::cout << searchName << " not found" << std::endl;
    }
}

int main() {
    std::string firstNames[NUM_EMPLOYEES];
    std::string lastNames[NUM_EMPLOYEES];
    double salaries[NUM_EMPLOYEES];

    readEmployees(firstNames, lastNames, salaries);
    displayEmployees(firstNames, lastNames, salaries);
    std::cout << std::endl;

    std::string searchName;
    while (true) {
        std::cout << "Enter last name to search (or ctl+z to stop): ";
        if (!(std::cin >> searchName)) {
            break;
        }
        searchLastName(firstNames, lastNames, salaries, searchName);
    }

    return 0;
}
