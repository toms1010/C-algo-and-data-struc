#include <iostream>
using namespace std;

int main() 
{
    int arr[6];
    cout << "Enter 6 numbers: ";
    for(int t = 0; t < 6; t++) 
    {
        cin >> arr[t];
    }

    cout << "Reversed array: ";
    for(int t = 5; t >= 0; t--) 
    {
        cout << arr[t] << " ";
    }
    cout << endl;

    return 0;
}
