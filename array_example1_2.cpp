#include <iostream>
using namespace std;

int main ()
{


    int t;
    int numElements;
    char arr[100];

    cout << "Input the number of elements to store in  the array : ";
    cin >> numElements;

    cout << "Input value of elements in array.. \n";


    for (t =0 ; t < numElements; t++)


    {
        cout << "Element - " << t << ":";
        cin >> arr[t]; 
    }

    cout << "\n\n";


    for (t=0; t<numElements; t++)
    {

        cout << arr[t] << "";
    }
    cout <<"\n\n";

    return 0;
}