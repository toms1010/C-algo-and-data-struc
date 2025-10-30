#include <iostream>
using namespace std;

int main() {
    double physics; 
    double chemistry;
    double biology;
    double mathematics;
    double computer;
    

    double totalMarks, percentage;

    cout << "Enter marks for Physics: ";
    cin >> physics;

    cout << "Enter marks for Chemistry: ";
    cin >> chemistry;

    cout << "Enter marks for Biology: ";
    cin >> biology;

    cout << "Enter marks for Mathematics: ";
    cin >> mathematics;

    cout << "Enter marks for Computer: ";
    cin >> computer;

    totalMarks = physics + chemistry + biology + mathematics + computer;
    percentage = (totalMarks / 500) * 100;

    cout << "Total Marks = " << totalMarks << endl;
    cout << "Percentage = " << percentage << "%" << endl;

    return 0;
}
