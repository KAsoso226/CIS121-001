//
//  PS12P1.cpp
//  PS12P1
//
//  Created by Kunai Almasbekov on 11/8/26.
//

#include <iostream>
#include <string>
#include <sstream>

const int NUM_STUDENTS = 10;

void readData(std::string firstNames[], std::string lastNames[], double gpas[]) {
    std::string data =
        "JOHN JONES 3.50\n"
        "BETTY CROCKER 4.0\n"
        "SAM SMITH 3.5\n"
        "JOE DOE 2.75\n"
        "MIKE MORE 3.0\n"
        "JAVIER BAEZ 3.35\n"
        "ANTHONY RIZZO 4.0\n"
        "DAVID ROSS 3.90\n"
        "JOE MADDON 2.80\n"
        "THEO EPSTIEN 4.0";
    
    std::stringstream ss(data);
    for (int i = 0; i < NUM_STUDENTS; ++i) {
        ss >> firstNames[i] >> lastNames[i] >> gpas[i];
    }
}

void displayArrays(const std::string firstNames[], const std::string lastNames[], const double gpas[]) {
    for (int i = 0; i < NUM_STUDENTS; ++i) {
        std::cout << firstNames[i] << " " << lastNames[i] << " " << gpas[i] << std::endl;
    }
}

void displayReverse(const std::string firstNames[], const std::string lastNames[], const double gpas[]) {
    for (int i = NUM_STUDENTS - 1; i >= 0; --i) {
        std::cout << firstNames[i] << " " << lastNames[i] << " " << gpas[i] << std::endl;
    }
}

int main() {
    std::string firstNames[NUM_STUDENTS];
    std::string lastNames[NUM_STUDENTS];
    double gpas[NUM_STUDENTS];

    readData(firstNames, lastNames, gpas);
    displayArrays(firstNames, lastNames, gpas);
    std::cout << std::endl;
    displayReverse(firstNames, lastNames, gpas);

    return 0;
}
