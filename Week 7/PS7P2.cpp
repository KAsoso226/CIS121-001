//
//  main.cpp
//  PS7P2
//
//  Created by Кунай Алмасбеков on 10/15/26.
//

#include <iostream>
#include <string>

using namespace std;

int main() {
    string lastName;
    double hits;
    int atBats;
    int playerCount = 0;

    cout << "Enter last name, hits, at bats: " << endl;

    while (cin >> lastName >> hits >> atBats) {
        double battingAverage = 0.0;

        if (atBats > 0) {
            battingAverage = hits / atBats;
        }

        playerCount = playerCount + 1;

        cout << "Player: " << lastName << endl;
        cout << "Batting Average: " << battingAverage << endl;
        cout << endl;
    }

    cout << "Total players: " << playerCount << endl;

    return 0;
}
