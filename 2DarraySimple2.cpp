#include <iostream>
using namespace std;

int main ()
{

    int box [3][3] =
    {
      // 0
        {1,  2,   3},

        {4,  5,   6},

        {7,  8,   9}
    };

    cout <<"Row=wise sum: " << endl;
    for (int h =0; h<3; h++)
    {
        int sum = 0;
        for (int g = 0; g<3; g++)
        sum += box [h][g];

          cout << "Sum of row " << h << " = " << sum << endl;
    
    }

    
    
    


}


