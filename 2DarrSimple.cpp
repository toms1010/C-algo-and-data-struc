#include <iostream>
using namespace std;

int main ()
{
    int arr[2][3];

    cout << "Enter  integers for a 3x3 matrix: " << endl;
    for (int x=0; x <2; x++)
    for (int y=0; y <3; y++)
    cin >> arr [x][y];

    cout << "Matrix:" << endl;
    for (int x=0; x<2; x++){
    for (int y=0; y <3; y++)
    cout << arr [x][y] << " ";
       cout << endl;
    }
  
   
    return 0;

}