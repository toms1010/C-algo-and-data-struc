#include <iostream>
using namespace std;

int main (){
    int numbers [5] = {1, 2, 3, 4, 5};
    cout << "1D Array Elements:" << endl;
    for (int i =0; i < 5; i++){
        cout << "Element "<< i << ": " << numbers[i] << endl;

    }
    return 0;
}