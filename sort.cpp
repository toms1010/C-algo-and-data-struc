// sortring and categorizing eomployees salaries with in quick sort algorithm

/*
 a company want to orginize and categorize its employees based on their salaries 
 top earnes and theirs job levels. createa c++ program that uses quick sort algorithm to 
 sort the employees based on their salaries in descending order.
 while keeping the each employees name paired with salary
after sorting display the name, salary and category baseed on the salary range.

the requirements are as follows:
1. ask the user  for the nimber of employees maximum of 30
2. for each employee ask the user to input the name and salary
3. sort the empleyees salaries in descending order using quick sort algorithm
while keeping names matche with heir salaries. 
4. display the following information for each employee:
 sorted list of employess name, salary and category
 the highest, lowest and average salary of the employees
5. add the category table on sorted output  salary ranges below 10,000 is staff. 
salary range  10, 000 to 19,999 Supervisor.
salary range 20,000 to 29,999 Manager.
salar range 30,000 and above CEO 

*/



#include <bits/stdc++.h>
using namespace std;

struct Employee {
    string name;
    double salary;
};


string getCategory(double salary) {
    if (salary < 10000) {
        return "Staff";
    }
    else if (salary < 20000) {
        return "Supervisor";
    }
    else if (salary < 30000) {
        return "Manager";
    }
    else {
        return "CEO";
    }
}


int partition(Employee arr[], int low, int high) {
    double pivot = arr[high].salary;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j].salary >= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

void quickSort(Employee arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    const int MAX_EMPLOYEES = 30;
    Employee employees[MAX_EMPLOYEES];
    int numEmployees;

    cout << "Enter number of employees (max 30): ";
    cin >> numEmployees;
    numEmployees = min(numEmployees, MAX_EMPLOYEES);

    for (int i = 0; i < numEmployees; i++) {
        cout << "Enter name for employee " << i+1 << ": ";
        cin >> employees[i].name;
        cout << "Enter salary for " << employees[i].name << ": ";
        cin >> employees[i].salary;
    }

    
    quickSort(employees, 0, numEmployees - 1);

    // // Display category table
    // cout << "\n\nSalary Category Table:";
    // cout << "\n--------------------------------";
    // cout << "\nBelow 10,000		Staff";
    // cout << "\n10,000 - 19,999	Supervisor";
    // cout << "\n20,000 - 29,999	Manager";
    // cout << "\n30,000 and above	CEO";
    // cout << "\n--------------------------------\n\n";

    // Display sorted list with categories
    cout << "Sorted Employee List (Descending Order):\n";
    cout << "--------------------------------------------------\n";
    cout << left << setw(20) << "Name" << setw(15) << "Salary" << "Category\n";
    cout << "--------------------------------------------------\n";
    
    for (int i = 0; i < numEmployees; i++) {
        cout << left << setw(20) << employees[i].name 
             << setw(15) << fixed << setprecision(2) << employees[i].salary 
             << getCategory(employees[i].salary) << endl;
    }

    return 0;
}