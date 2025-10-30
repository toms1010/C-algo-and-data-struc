#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    double amount;
    cout << "Enter the total amount: ";
    cin >> amount;

    int choice;
    cout << "\nSelect a discount category:\n";
    cout << "1. Student (10%)\n";
    cout << "2. Senior Citizen (15%)\n";
    cout << "3. Member (20%)\n";
    cout << "4. No discount\n";
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    double discount_rate = 0.0;

    switch (choice) {
        case 1:
            discount_rate = 0.10;
            break;
        case 2:
            discount_rate = 0.15;
            break;
        case 3:
            discount_rate = 0.20;
            break;
        case 4:
            discount_rate = 0.0;
            break;
        default:
            cout << "Invalid choice. Applying no discount." << endl;
            discount_rate = 0.0;
            break;
    }

    double discount_amount = amount * discount_rate;
    double final_price = amount - discount_amount;

    cout << fixed << setprecision(2);
    cout << "\nOriginal Amount: $" << amount << endl;
    cout << "Discount: " << (discount_rate * 100) << "%" << endl;
    cout << "Discount Amount: $" << discount_amount << endl;
    cout << "Final Price: $" << final_price << endl;

    return 0;
}