#include <iostream>
using namespace std;


int main (){
    int matrix [3][3];

    cout << "Enter elements of the 3x3 matrix:\n";
    for (int t = 0; t < 3; t++) {
        for (int p = 0; p < 3; p++) {
            cout << "Element [" << t + 1 << "][" << t + 1 << "]: ";
            cin >> matrix[t][p];
        }
    }

    cout << "The matrix is:\n";
    for (int t = 0; t < 3; t++) {
        for (int p = 0; p < 3; p++) {
            cout << matrix[t][p] << " ";
        }
        
        cout << endl;
    }
    
    return 0;

}