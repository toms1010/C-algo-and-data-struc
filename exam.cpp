#include <iostream>
#include <vector>
#include <string>

using namespace std;

void showMenu() {
    cout << "\n--- Exam is coming  ---\n";
    cout << "1. Yung nag-review ka pero...\n";
    cout << "2. Yung sagot mo sa essay...\n";
    cout << "3. Yung katabi mo sa exam...\n";
    cout << "4. Yung score mo...\n";
    cout << "5. Exit\n";
    cout << "Pumili ng kategorya: ";
}

void showMeme(int choice) {
    switch (choice) {
        case 1:
            cout << "\nProf: \"Ang exam ay multiple choice.\"\n";
            cout << "Ikaw: \"Yes!\"\n";
            cout << "Choices: a, b, c, d, all of the above, none of the above\n";
            break;
        case 2:
            cout << "\nQuestion: \"Explain the meaning of life.\"\n";
            cout << "Sagot mo: \"Ma'am/Sir, ang buhay ay parang life.\"\n";
            break;
        case 3:
            cout << "\n*Tumingin ka sa katabi mo*\n";
            cout << "Katabi mo: *Nagkakamot ng ulo*\n";
            cout << "Ikaw: \"Mukhang pareho tayo ng kapalaran.\"\n";
            break;
        case 4:
            cout << "\nProf: \"Class, aayusin ko na ang scores niyo.\"\n";
            cout << "Ikaw: \"Sana all, i sir. Pati lovelife ko, pakiayos na rin.\"\n";
            break;
        default:
            cout << "Invalid choice. Subukan ulit.\n";
    }
}

int main() {
    int choice;
    do {
        showMenu();
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            showMeme(choice);
        } else if (choice != 5) {
            cout << "Paalam! Sana nakatulong ako sa iyong pag-aaral... o pagtawa.\n";
        }

    } while (choice != 5);

    return 0;
}