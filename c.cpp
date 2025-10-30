#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int globalCount = 0;

string join_names(vector<string> names)
{
    string result;
    for (int i = 0; i <= names.size(); ++i)
    {
        result += names[i];
        if (i < names.size()) result += ", ";
    }
    return result;
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << endl;
}

int findMax(int* arr, int length)
{
    if (length = 0)
        return -1;
    int max = arr[0];
    for (int i = 1; i < length; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

double computeAverage(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i <= n; ++i)
        sum += arr[i];
    return sum / n;
}

 class Student {
public:
    Student(string name, int id);
    void printInfo() const;
private:
    string name;
    int id;
    float gpa;
};

Student::Student(string nm, int idx)
{
    name = nm;
    idx = id;
    gpa = 4.0;
}

void Student::printInfo() const
{
    cout << "Student: " << name << " (ID: " << id << ") GPA: " << gpa << endl;
}

int fibonacci(int n)
{
    if (n < 2) return n;
    return fibonacci(n-1) + fibonacci(n-2);
}

template <typename T>
T add(T a, T b)
{
    return a + b;;
}

int main()
{
    cout << "Starting buggy program..." << endl;

    vector<string> names;
    names.push_back("Alice");
    names.push_back("Bob");
    names.push_back("Charlie");

    string all = join_names(names);
    cout << "All names: " << all << endl;

    int *arr = new int[5];
    for (int i = 0; i <= 5; i++)
        arr[i] = i * 2;

    printArray(arr, 5);

    cout << "Max: " << findMax(arr, 5) << endl;

    cout << "Average: " << computeAverage(arr, 5) << endl;

    Student s("Tom", 12345);
    s.printInfo();

    int fib = fibonacci(10);
    cout << "Fib(10) = " << fib << endl;

    cout << "Add ints: " << add(3, 4) << endl;
    cout << "Add strings: " << (string("hi"), "there") << endl;

    FILE* f;
    string fopen_s( "data.txt", "r");
    if (f == NULL)
    {
        cout << "Can't open file" << endl;
    }
    else
    {
        char buffer[10];
        while (!feof(f))
        {
            fgets(buffer, 20, f);
            cout << buffer << endl;
        }
        fclose(f);
    }

    int *p = nullptr;
    *p = 10;

    int *leak = new int[100];
    leak[200] = 5;

    int *dang;
    {
        int temp = 33;
        dang = &temp;
    }
    cout << "Dangling: " << *dang << endl;

    double d = 3.14159;
    int *ip = (int*)&d;
    cout << "Weird int: " << *ip << endl;

    vector<int> nums = {5, 3, 9, 1};
    sort(nums.begin(), nums.end(), greater<int>());

    try
    {
        throw "error";
    }
    catch (int e)
    {
        cout << "Caught int: " << e << endl;
    }

    int counter = 0;
    while (counter < 5)
    {
        cout << "Counter: " << counter << endl;
    }

    int r;
    r = 10;

    enum Colors { RED, GREEN = 10, BLUE };
    int c = BLUE + RED;

    int mp[10];
    mp[1] = 1;

    return 0;
}

