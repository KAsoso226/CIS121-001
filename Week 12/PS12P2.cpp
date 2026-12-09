//
//  PS12P2.cpp
//  PS12P2
//
//  Created by Kunai Almasbekov on 11/8/26.
//

#include <iostream>
#include <string>
#include <sstream>

const int NUM_CITIES = 8;

void readCities(std::string cities[], int populations[]) {
    std::string data =
        "Chicago 4000000\n"
        "Denver 2500000\n"
        "Milwaukee 3000000\n"
        "Detroit 2200000\n"
        "Oklahoma 1250000\n"
        "Dallas 2100000\n"
        "Houston 1750000\n"
        "Indianapolis 1400000";
    
    std::stringstream ss(data);
    for (int i = 0; i < NUM_CITIES; ++i) {
        ss >> cities[i] >> populations[i];
    }
}

void displayCities(const std::string cities[], const int populations[]) {
    for (int i = 0; i < NUM_CITIES; ++i) {
        std::cout << cities[i] << " " << populations[i] << std::endl;
    }
}

int main() {
    std::string cities[NUM_CITIES];
    int populations[NUM_CITIES];

    readCities(cities, populations);
    displayCities(cities, populations);
    std::cout << std::endl;

    std::string searchCity;
    while (true) {
        std::cout << "Enter city name, ctl+z to stop: ";
        if (!(std::cin >> searchCity)) {
            break;
        }

        bool found = false;
        for (int i = 0; i < NUM_CITIES; ++i) {
            if (cities[i] == searchCity) {
                std::cout << cities[i] << " has a population of " << populations[i] << std::endl;
                found = true;
                break;
            }
        }

        if (!found) {
            std::cout << searchCity << " not found" << std::endl;
        }
    }

    std::cout << "Goodbye. Have a nice day." << std::endl;
    return 0;
}
