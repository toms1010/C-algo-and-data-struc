#include <iostream>
using namespace std;

int main (){

    int matrix[2][3] ={
        {1, 2, 3},
        {4, 5, 6}
    };
    cout << "The 2D array is:\n" ;
    for (int i = 0; i < 2; i++) {
        for ( int j = 0; j < 3; j++){
              cout << "matrix[" << i << "][" << j << "] = " << matrix[i][j] << "\n";
        }

    }

    return 0;
}