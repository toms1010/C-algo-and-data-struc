#include <iostream>
#include <vector>
#include <string>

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
    cout << "Enter a word to add: ";
    string newWord;
    cin >> newWord;
    words.push_back(newWord);
    cout << "'" << newWord << "' was added." << endl;
}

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

void deleteWord(vector<string> &words) {
    cout << "Which word number do you want to delete?" << endl;
    for (int i = 0; i < words.size(); i++) {
        cout << i + 1 << ". " << words[i] << endl;
    }
    
    int choice;
    cout << "Enter number: ";
    cin >> choice;
    
    words.erase(words.begin() + choice - 1);
    cout << "Word deleted." << endl;
}

void displayWords(vector<string> &words) {
    sortWords(words);
    cout << "Sorted words: ";
    for (int i = 0; i < words.size(); i++) {
        cout << words[i] << (i == words.size() - 1 ? "" : ", ");
    }
    cout << endl;
}

int main() 
{
    vector<string> words;
    int choice;

    do {
        cout << "\nMenu:\n";
        cout << "1. Add\n";
        cout << "2. Edit\n";
        cout << "3. Delete\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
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
                displayWords(words);
                break;
            case 5:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;

}


   