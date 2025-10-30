#include <iostream>
using namespace std;

/*
use ">>" to indicate characters to be
stored on a certain variable 
">>" - Input stream
Syntax: cin >> x  


*/
int main () {
    string x = "";
    string y = " ";

    cout << "Enter a name:  ";
    cin >> x;
    cout <<  "Enter a age: ";
    cin >> y; 
    
    cout << x << " is " << y << " years old";


    return 0;


}
