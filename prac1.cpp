/*

1. word oganizer 
a. create a program that can add, edit , delete & sort by lenght
b. provide a menu options:

1. Add
2. Edit
3. Delete
4. Display
5. Exit

c. Bubble Sort shoul be use with conditions
1. if word length differ - shorter come first
2. if length are equal - display aplhabetically


simple output
Enter: Cow
Enter: dog
Enter
Display: Carabao, Cow, Dog, 

make an code simple and make code like an human and so 
on void no return make it simple 

no of this make a cout, cin,
 if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');

            #include <vector>
using namespace std;
int main() 
{
 vector<int> numbers;
 int n;
 cout << "Enter 5 integers:" << endl;
 for (int i = 0; i < 5; i++) {
 cin >> n;
 numbers.push_back(n);
 }
 cout << "You entered: ";
 for (int x : numbers) {
 cout << x << " ";
 }
 cout << endl;
 return 0;
}

cout << "Element at index 2: " << numbers.at(2) << endl;
cout << "Vector size: " << numbers.size() << endl;
numbers.pop_back();
numbers.insert(numbers.begin() + 1, 99);
numbers.erase(numbers.begin() + 2);
OPERATION VECTOR PROCESS
After Input
After pop_back()
After insert
After erase

#include<iostream>
using namespace std;
void swapping(int &a, int &b) //swap the content of a and b
{
 int temp;
 temp = a;
 a = b;
 b = temp;
}
void display(int *array, int size)
{
 for(int i = 0; i<size; i++)
 {
 cout << array[i] << " ";
 }
 cout << endl;
}
void selectionSort(int *array, int size)
{
 int i, j, imin;
 for(i = 0; i<size-1; i++)
 {
 imin = i; //get index of minimum data
 for(j = i+1; j<size; j++)
 if(array[j] < array[imin])
 imin = j;
 //placing in correct position
 swap(array[i], array[imin]);
 }
}
int main()
{
 int n;
 cout << "Enter the number of elements: ";
 cin >> n;
 int arr[n]; //create an array with given number of elements
 cout << "Enter elements:" << endl;
 for(int i = 0; i<n; i++)
 {
 cin >> arr[i];
 }
 cout << "Array before Sorting: ";
 display(arr, n);
 selectionSort(arr, n);
 cout << "Array after Sorting: ";
 display(arr, n);
 return 0;
}
 #include<iostream>
using namespace std;
void display(int *array, int size)
{
 for(int i = 0; i<size; i++)
 {
 cout << array[i] << " ";
 }
}
void insertionSort(int *array, int size)
{
 int key, j;
 for(int i = 1; i<size; i++)
 {
 key = array[i];//take value
 j = i;
 while(j > 0 && array[j-1]>key)
 {
 array[j] = array[j-1];
 j--;
 }
 array[j] = key; //insert in right place
 }
}
int main()
{
 int n;
 cout << "Enter the number of elements: ";
 cin >> n;
 int arr[n]; //create an array with given number of elements
 cout << "Enter elements:" << endl;
 for(int i = 0; i<n; i++)
 {
 cin >> arr[i];
 }
 cout << "\n Array before Sorting: ";
 display(arr, n);
 insertionSort(arr, n);
 cout << "\n Array after Sorting: ";
 display(ar#include <list>
#include <string>
using namespace std;
int main() {
 list<string> students;
 // Adding students
 students.push_back("Alice");
 students.push_back("Charlie");
 students.push_front("Bob"); // Insert at the beginning
 students.push_back("David");
 cout << "Initial Student List: ";
 for (auto s : students) cout << s << " ";
 cout << endl;
 // Inserting a new student before "Charlie"
 auto it = students.begin();
 advance(it, 2); // move iterator to 3rd element
 students.insert(it, "Eve");
//continue in the next pagfor (auto s : students) cout << s << " ";
 cout << endl;
 // Removing a student (erase "Bob")
 students.remove("Bob");
 cout << "After removing Bob: ";
 for (auto s : students) cout << s << " ";
 cout << endl;
 // Sorting the list
 students.sort();
 cout << "Sorted List: ";
 for (auto s : students) cout << s << " ";
 cout << endl;
 // Reversing the list
 students.reverse();
 cout << "Reversed List: ";
 for (auto s : students) cout << s << " ";
 cout << endl;
 return 0;


 no string library
 nostrin newword

 use the library of <list>, or <vector>

 code like a basic and beginneer make sure your code is not dectect as ai
 avoid the deep code stay of the what i give the layout

}

*/

#include <iostream>
#include <list>
// no library of string
// use switch case 

using namespace std;


void swapStrings(string &a, string &b) {
    string temp = a;
    a = b;
    b = temp;
}

void sortWords(vector<string> &words) {
    int n = words.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Condition 1: If lengths are different, shorter comes first
            if (words[j].length() > words[j + 1].length()) {
                swapStrings(words[j], words[j + 1]);
            }
            // Condition 2: If lengths are equal, sort alphabetically
            else if (words[j].length() == words[j + 1].length()) {
                if (words[j] > words[j + 1]) {
                    swapStrings(words[j], words[j + 1]);
                }
            }
        }
    }
}

// Function to add a word
void addWord(vector<string> &words) {
    cout << "Enter a word to add: ";
    string newWord;
    cin >> newWord;
    words.push_back(newWord);
    cout << "'" << newWord << "' was added." << endl;
}

// Function to edit a word
void editWord(vector<string> &words) {
    cout << "Which word number do you want to edit?" << endl;
    for (int i = 0; i < words.size(); i++) {
        cout << i + 1 << ". " << words[i] << endl;
    }
    
    int choice;
    cout << "Enter number: ";
    cin >> choice;
    
    cout << "Enter the new word: ";
    string newWord;
    cin >> newWord;
    
    words[choice - 1] = newWord;
    cout << "Word updated." << endl;
}

// Function to delete a word
void deleteWord(vector<string> &words) {
    cout << "Which word number do you want to delete?" << endl;
    for (int i = 0; i < words.size(); i++) {
        cout << i + 1 << ". " << words[i] << endl;
    }

    int choice;
    cout << "Enter number: ";
    cin >> choice;

    words.erase(words.begin() + (choice - 1));
    cout << "Word deleted." << endl;
}

// Function to display all words
void displayWords(vector<string> &words) {
    if (words.empty()) {
        cout << "No words to display." << endl;
        return;
    }

    sortWords(words); // Sort before displaying

    cout << "Display: ";
    for (int i = 0; i < words.size(); i++) {
        cout << words[i] << ", ";
    }
    cout << endl;
}

int main() {
    vector<string> wordList;
    int choice;

    while (true) {
        cout << "\n--- MENU ---\n";
        cout << "1. Add\n";
        cout << "2. Edit\n";
        cout << "3. Delete\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1) {
            addWord(wordList);
        } else if (choice == 2) {
            editWord(wordList);
        } else if (choice == 3) {
            deleteWord(wordList);
        } else if (choice == 4) {
            displayWords(wordList);
        } else if (choice == 5) {
            cout << "Goodbye!" << endl;
            break; 
        } else {
            cout << "Invalid choice, please try again." << endl;
        }
    }

    return 0;
}