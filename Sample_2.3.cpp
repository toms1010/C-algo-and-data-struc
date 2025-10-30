#include <iostream>
using namespace std;
int main() {
        int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
 };
    int transpose[3][2];
        for (int p = 0; p < 2; p++)
            for (int t = 0; t < 3; t++)
        {
            transpose[t][p] = matrix[t][p];
        }
        cout << "Transpose of the matrix:" << endl;
            for (int p = 0; p < 3; p++) {
                for (int t = 0; t < 2; t++)
                         cout << transpose[t][p] << " ";
                cout << endl;
            }
            return 0;
}