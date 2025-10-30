#include <iostream>
using namespace std;

int main (){

     float  grade ;
     cout << "Enter your grade: " ;
     cin >> grade;

     // looping 
     while (grade <= 1.0 || grade >4.0){
        cout << "Invalid.: ";
        cin >> grade ;
     }
     cout <<" your grade is : " << grade;    
    
    
    return 0;

}