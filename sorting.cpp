#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
  
  vector<int> numbers = {1, 7, 3, 5, 9, 2};





 // sort(numbers.begin() , numbers.end(), greater<int>());
  
  //sort(numbers.rbegin() , numbers.rend());
  
  //sort(numbers.begin() + 2, numbers.end() );



  // call again the sort
  sort(numbers.begin(), numbers.end());


  // for researching use this 

  auto it = upper_bound(numbers.begin() , numbers.end(),1 );


// use for loop to display the find the sort  
 
//   if (it != numbers.end()) {



//     cout << "The number 2 was found " << "\n";
//   } else {
//     cout << "The number 2 was not found.";
//   }
cout << *it;
  


  return 0;
}


// greater<int>() for descending sort 
