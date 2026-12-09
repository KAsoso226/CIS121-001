//
//  PS14P2.cpp
//  PS14P2
//
//  Created by Kunai Almasbekov on 12/2/26.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class ComputerAsset {
private:
    string make = "Lenovo";
    string model = "LE100A";
    string cpu = "Intel";
    string ram = "32GB";
    string hardDrive = "HD";
    string computerType = "Laptop";

public:
    void setMake(string m) {
        make = m;
    }

    string getMake() {
        return make;
    }

    void setModel(string m) {
        model = m;
    }

    string getModel() {
        return model;
    }

    void setCPU(string c) {
        cpu = c;
    }

    string getCPU() {
        return cpu;
    }

    void setRAM(string r) {
        ram = r;
    }

    string getRAM() {
        return ram;
    }

    void setHardDrive(string h) {
        hardDrive = h;
    }

    string getHardDrive() {
        return hardDrive;
    }

    void setComputerType(string t) {
        computerType = t;
    }

    string getComputerType() {
        return computerType;
    }

    double getComputerCost() {
        double cost = 0;

        if (make == "Lenovo")
            cost += 1200;
        else if (make == "HP")
            cost += 1000;
        else if (make == "Apple")
            cost += 2000;

        if (cpu == "Intel")
            cost += 200;

        if (ram == "16GB")
            cost += 300;
        else if (ram == "32GB")
            cost += 500;

        if (hardDrive == "SSD")
            cost += 500;

        if (computerType == "Laptop")
            cost += 300;
        else if (computerType == "Tablet")
            cost -= 200;

        return cost;
    }

    void display() {
        cout << "\nComputer Make: " << make;
        cout << "\nComputer Model: " << model;
        cout << "\nComputer CPU: " << cpu;
        cout << "\nComputer RAM: " << ram;
        cout << "\nHard Drive: " << hardDrive;
        cout << "\nComputer Type: " << computerType;
        cout << "\nComputer Cost: $" << fixed << setprecision(2) << getComputerCost() << endl;
    }
};

int main() {
    ComputerAsset computer;
    string make, model, cpu, ram, hardDrive, type;

    while (true) {
        cout << "\nEnter Computer Make (Ctrl+Z to stop): ";
        if (!(cin >> make))
            break;

        cout << "Enter Computer Model: ";
        cin >> model;

        cout << "Enter CPU (Intel or AMD): ";
        cin >> cpu;

        cout << "Enter RAM (8GB, 16GB, 32GB): ";
        cin >> ram;

        cout << "Enter Hard Drive (SSD or HD): ";
        cin >> hardDrive;

        cout << "Enter Computer Type (Laptop, Notebook, Tablet, Desktop): ";
        cin >> type;

        computer.setMake(make);
        computer.setModel(model);
        computer.setCPU(cpu);
        computer.setRAM(ram);
        computer.setHardDrive(hardDrive);
        computer.setComputerType(type);

        computer.display();
    }

    return 0;
}
