#include <iostream>


using namespace std;

class Person 
{
protected:
    string name;
    string address;
    int age;

public:
    Person(string n, string addr, int a) : name(n), address(addr), age(a) {}

    void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person 
{
    int studentId;
    int gradeLevel;
    string major;

public:
    Student(string n, string addr, int a, int id, int grade, string maj)
        : Person(n, addr, a), studentId(id), gradeLevel(grade), major(maj) {}

    void study() 
    {
        cout << name << " is studying." << endl;
        
    }

    void displayInfoStudent()
     {
        displayInfo();
        cout << "Student ID: " << studentId << endl;
        cout << "Grade Level: " << gradeLevel << endl;
        cout << "Major: " << major << endl;
    }
};

class Teacher : public Person 
{
    int employeeId;
    int yearsOfExperience;
    string subject;

public:
    Teacher(string n, string addr, int a, int Id, string sub, int exp)
        : Person(n, addr, a), employeeId(Id), subject(sub), yearsOfExperience(exp) {}

    void teach() {
        cout << name << " is teaching." << endl;
    }

    void displayInfoTeacher() {
        displayInfo();
        cout << "Employee ID: " << employeeId << endl;
        cout << "Subject: " << subject << endl;
        cout << "Years of Experience: " << yearsOfExperience << endl;
    }
};

int main() {
    char choice;
    cout << "..........WELCOME TO THE DATABASE.........." << endl;
    cout << "\nEnter 'S' for Student or 'T' for Teacher: ";
    cin >> choice;

    if (choice == 'S' || choice == 's') {
        string name, address, major;
        int age, studentId, gradeLevel;

        cout << "Enter your name: ";
        cin >> name;
        cout << "Enter your age: ";
        cin >> age;
        cout << "Enter your address: ";
        cin >> address;
        cout << "Enter your student ID: ";
        cin >> studentId;
        cout << "Enter your grade level: ";
        cin >> gradeLevel;
        cout << "Enter your major: ";
        cin >> major;

        cout << "Student information...\n";
        Student student(name, address, age, studentId, gradeLevel, major);
        student.displayInfo();
        student.displayInfoStudent();
        student.study();
    } else if (choice == 'T' || choice == 't') {
        string name, address, subject;
        int age, employeeId, yearsOfExperience;

        cout << "Enter your name: ";
        cin >> name;
        cout << "Enter your age: ";
        cin >> age;
        cout << "Enter your address: ";
        cin >> address;
        cout << "Enter your employee ID: ";
        cin >> employeeId;
        cout << "Enter your subject: ";
        cin >> subject;
        cout << "Enter your years of experience: ";
        cin >> yearsOfExperience;

        cout << "Teacher information...\n";
        Teacher teacher(name, address, age, employeeId, subject, yearsOfExperience);
        teacher.displayInfo();
        teacher.displayInfoTeacher();
        teacher.teach();
    } else {
        cout << "Invalid choice. Please enter either 'S' or 'T'." << endl;
    }

    return 0;
}