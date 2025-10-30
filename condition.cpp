#include <iostream>
using namespace std;

int main()
{
    float grade;
    cout << "Enter your grade: ";
    cin>>grade;

    if (grade >= 3.0)
    {
        cout << " grade ng mga engineering ";
    } else if (grade >= 2.0){
        cout << " Good job you do well\n";
    } else if (grade >= 1.0){
        cout << "very good" ;
    }

    else
    {
        cout << "failed \n";
    }

    return 0;
}