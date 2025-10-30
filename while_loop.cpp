#include <iostream>
using namespace std;

int main (){

    string value;
    //int p = 5;

    while ( value != "yes"){
        cout << "crush moko ?"  << endl;
        getline(cin, value);
        if (value == "yes"){
            cout << "crush din kita ayeee\n";
        } else {
            cout<< " iwan ko sayo";
        }
        //p++;
    }
    return 0;
}