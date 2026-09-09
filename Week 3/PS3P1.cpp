//
//  PS3P1.cpp
//  PS3P1
//
//  Created by Kunai Almasbekov on 9/8/26.
//

#include <iostream>
using namespace std;

int main()
{
    double exam1, exam2, score;
    
    cout << "Please enter your score of first exam: ";
    cin >> exam1;
    
    cout << "Please enter your score of second exam: ";
    cin >> exam2;
    
    score = (exam1 * 0.60) + (exam2 * 0.40);
    
    cout << "Total score is " << score << endl;
    
    return 0;
}
