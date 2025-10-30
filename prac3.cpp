#include <iostream>
#include <vector>
#include <string>


using namespace std;


void swapStrings(string &a, string &b);


void sortWords(vector<string> &words);


void addWord(vector<string> &words);

void displayWords(const vector<string> &words);


void editWord(vector<string> &words);

void deleteWord(vector<string> &words);



int main() {
    vector<string> words;
    int choice;

   
    while (true) {
        cout << "\n--- WORD ORGANIZER MENU ---\n";
        cout << "1. Add Word\n";
        cout << "2. Edit Word\n";
        cout << "3. Delete Word\n";
        cout << "4. Display Words\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        
        switch (choice) {
            case 1:
                addWord(words);
                break;
            case 2:
                editWord(words);
                break;
            case 3:
                deleteWord(words);
                break;
            case 4:
                
                sortWords(words);
                displayWords(words);
                break;
            case 5:
                cout << "Exiting program. Goodbye!" << endl;
                return 0; 
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }
}


void swapStrings(string &a, string &b) {
    string temp = a;
    a = b;
    b = temp;
}


void sortWords(vector<string> &words) {
    int n = words.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            
            if (words[j].length() > words[j + 1].length()) {
                swapStrings(words[j], words[j + 1]);
            }
           
            else if (words[j].length() == words[j + 1].length()) {
                
                if (words[j] > words[j + 1]) {
                    swapStrings(words[j], words[j + 1]);
                }
            }
        }
    }
}


void addWord(vector<string> &words) {
    string newWord;
    cout << "Enter a word to add: ";
    cin >> newWord;
    words.push_back(newWord);
    cout << "\"" << newWord << "\" has been added." << endl;
}


void displayWords(const vector<string> &words) {
    if (words.empty()) {
        cout << "The word list is empty." << endl;
        return;
    }
    cout << "\n--- Sorted Word List ---" << endl;
    for (int i = 0; i < words.size(); ++i) {
        cout << i + 1 << ". " << words[i] << endl;
    }
}


void editWord(vector<string> &words) 
{
    if (words.empty()) {
        cout << "The list is empty, nothing to edit." << endl;
        return;
    }

    displayWords(words); 
    int index;
    cout << "Enter the number of the word to edit: ";
    cin >> index;

    if (index > 0 && index <= words.size()) {
        string updatedWord;
        cout << "Enter the new word: ";
        cin >> updatedWord;
        words[index - 1] = updatedWord; 
        cout << "Word updated successfully." << endl;
    } else {
        cout << "Invalid number." << endl;
    }
}


void deleteWord(vector<string> &words) 
{
    if (words.empty()) {
        cout << "The list is empty, nothing to delete." << endl;
        return;
    }

    displayWords(words); 
    int index;
    cout << "Enter the number of the word to delete: ";
    cin >> index;

    if (index > 0 && index <= words.size()) {
        words.erase(words.begin() + (index - 1)); 
        cout << "Word deleted successfully." << endl;
    } else {
        cout << "Invalid number." << endl;
    }
}