#include <iostream>
#include <list>
#include <string>

using namespace std;

int main ()
{
    list<string>students;
    students.push_back("Crizabel");
    students.push_back("Tommy");
    students.push_back("John");
    students.push_back("Ashely");
    

    cout << "Initial Student List: ";
    for (auto s: students) cout << s<< "";
    cout << endl;

    auto it = students.begin();
    advance(it,2);
    students.insert(it, "ramie");
    cout << "After inserting Eve before Charlie: ";
    for  (auto s: students) cout << s<< "";
    students.remove("John");
    cout << "After removing Bob: ";

    for (auto s : students) cout<< s << "";
    cout << endl;

    students.sort();
    cout<< "Sorted List: ";
    for (auto s :  students) cout << s<< "";
    cout << endl;

    students.reverse();
    cout << "Reversed List: ";
    for (auto s: students) cout << s << "";
    cout << endl;
    return 0;
     

}