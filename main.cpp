#include <iostream>
#include <string>  // Needed for using 'string'

using namespace std;

int main() {
    // Declare variables using different data types
    int age;
    float score;
    double pi = 3.14159;
    char grade;
    string name;
    bool isPassed;

    // Input from user
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your score (float): ";
    cin >> score;

    cout << "Enter your grade (char): ";
    cin >> grade;

    cout << "Did you pass? (1 for true, 0 for false): ";
    cin >> isPassed;

    // Output all the entered and stored data
    cout << "\n--- Student Information ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Score: " << score << endl;
    cout << "Grade: " << grade << endl;
    cout << "Pi Value (double): " << pi << endl;
    cout << "Passed: " << (isPassed ? "Yes" : "No") << endl;

    return 0;
}
