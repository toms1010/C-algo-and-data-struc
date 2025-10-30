#include <iostream>
using namespace std;

int main () {
    int martrix[3][3];
    int t, p;

    cout << "Enter the elements of the matrix (3x3):\n";
    for (t = 0; t < 3; t++) {
       for (p = 0; p < 3; p++) {
           cout << "Element [" << t + 1 << "][" << p + 1 << "]: ";
            cin >> martrix[t][p];
        }
    }

    cout << "\nMatrix is:\n";
    for (t = 0; t < 3; t++) {
        for (p = 0; p < 3; p++) {
            cout << martrix[t][p] << " ";
        }
        cout << endl;
    }

    return 0;
}

