#include <iostream>
using namespace std;
int main() {
    int matrix[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
    };
    cout << "Row-wise sum:" << endl;
    for (int p = 0; p < 3; p++) {
    int sum = 0;
    for (int t = 0; t < 3; t++)
        sum += matrix[p][t];
    cout << "Row " << p + 1 << ": " << sum << endl;
    }
    cout << "Column-wise sum:" << endl;
    for (int t = 0; t < 3; t++) {
        int sum = 0;
        for (int p = 0; p < 3; p++)
        sum += matrix[p][t];
    cout << "Column " << t + 1 << ": " << sum << endl;
    }
    return 0;
}