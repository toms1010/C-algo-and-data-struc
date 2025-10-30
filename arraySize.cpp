#include <iostream>
using namespace std;

int main (){

    int x = 5;
    int arr[] {2,4,5};
    string arr2[]{"tim ", "is", "great"};
    float arr3[]{1.1, 1.2, -0.9};

    cout << sizeof (arr) << endl ;
    cout << sizeof (arr[0]);

    cout << sizeof (arr)/sizeof(arr[0]);

}
// compile-time operator that determines the size of data type also what bytes is used