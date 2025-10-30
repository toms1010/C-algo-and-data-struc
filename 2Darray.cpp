#include <iostream>
using namespace std;


int main ()
{
    int arr[3][2]=
            {
                      
            (1,2),
            (3,4),
            (5,6),            


            };

    
    // cout << arr[0][0];
    // cout << arr[1][0];
    // cout << arr[2][0];

    //  cout << arr[0][1];
    // cout << arr[1][1];
    // cout << arr[2][1];


    for (int x =0; x<3 ; x++){
        cout << "Elements is:" << endl;


        for (int t =0; t<3 ; t++)
        cout << arr[x][t] << "";
    }
    cout << endl;




    
    return 0;
}