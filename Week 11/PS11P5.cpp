//
//  PS11P5.cpp
//  PS11P5
//
//  Created by Kunai Almasbekov on 11/4/26.
//

#include <iostream>
#include <string>
#include <fstream>

void calcTuition(char code, double credits, double &tuition, double &fees, double &rate) {
    rate = (code == 'I') ? 250.00 : 500.00;
    tuition = credits * rate;
    fees = tuition * 0.10;
}

int main() {
    std::string ln;
    char code;
    double credits, tuition, fees, rate, sumTuition = 0;
    int count = 0;
    std::ifstream f("student.txt");

    while (f >> ln >> code >> credits) {
        calcTuition(code, credits, tuition, fees, rate);
        std::cout << ln << " Code: " << code << " Rate/Cr: " << rate
                  << " Credits: " << credits << " Tuition: " << tuition << " Fees: " << fees << "\n";
        sumTuition += tuition;
        count++;
    }
    f.close();

    std::cout << "\nTotal Tuition Owed: " << sumTuition << "\n"
              << "Number of Students: " << count << "\n"
              << "Average Tuition Cost: " << (sumTuition / count) << "\n";
    return 0;
}
