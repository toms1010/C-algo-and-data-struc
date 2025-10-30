#include <iostream>
using namespace std;

void swapping (int &a, int &b)
{
    int temp = a; 
    a = b; 
    b = temp;
}

void display(int *arr, int size)
{
    for (int p = 0; p<size; p++)
    {
        cout << arr[p] << " ";
    }
    cout<< endl;
}

void bubbleSort(int *arr, int size)

{
    for (int t = 0;)
}