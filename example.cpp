#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Get number of students using for loop
    int n;
    for (int i = 0; i < 1000; i++) { // Large limit to allow retries
        cout << "Enter number of students: ";
        cin >> n;
        if (n > 0) {
            break; // Exit loop if valid input
        }
        cout << "Invalid input. Please enter a positive number." << endl;
        if (i == 999) {
            cout << "Too many invalid attempts. Exiting." << endl;
            return 0; // Exit after too many retries
        }
    }

    // Input scores into vector
    vector<double> scores;
    for (int t = 0; t < n; t++) {
        double score;
        cout << "Score " << t + 1 << ": ";
        cin >> score;
        scores.push_back(score);
    }

    // Display all scores
    cout << "Scores: ";
    for (double score : scores) {
        cout << score << " ";
    }
    cout << endl;

    // Find highest, lowest, and average
    double highest = scores[0], lowest = scores[0], sum = scores[0];
    for (int t = 1; t < scores.size(); t++) {
        if (scores[t] > highest) highest = scores[t];
        if (scores[t] < lowest) lowest = scores[t];
        sum += scores[t];
    }
    double average = sum / scores.size();

    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;
    cout << "Average: " << average << endl;

    // Perform vector operations
    // After pop_back()
    if (!scores.empty()) {
        scores.pop_back();
        cout << "After pop_back(): ";
        for (double score : scores) {
            cout << score << " ";
        }
        cout << endl;
    }

    // After insert
    if (scores.size() >= 1) {
        scores.insert(scores.begin() + 1, 99.0);
        cout << "After insert(99.0 at index 1): ";
        for (double score : scores) {
            cout << score << " ";
        }
        cout << endl;
    }

    // After erase
    if (scores.size() >= 3) {
        scores.erase(scores.begin() + 2);
        cout << "After erase(index 2): ";
        for (double score : scores) {
            cout << score << " ";
        }
        cout << endl;
    }

    return 0;
}