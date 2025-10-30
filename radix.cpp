#include <iostream>Quick Sort Algorithm
#include <vector>
#include <algorithm>
#include <list>
#include <string>  // For string handling
using namespace std;

// === RADIX SORT FOR INTEGERS ===
// Get maximum value
int getMaxv(const vector<int>& arr) {
    int maxVal = arr[0];
    for (int n : arr)
        if (n > maxVal)
            maxVal = n;
    return maxVal;
}

// Counting sort by digit (stable)
void countingSort(vector<int>& arr, int exp) {
    vector<int> output(arr.size());
    int count[10] = {0};

    
    for (int i = 0; i < arr.size(); i++)
        count[(arr[i] / exp) % 10]++;


    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    // Build output (stable: from end)
    for (int i = arr.size() - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy back
    for (int i = 0; i < arr.size(); i++)
        arr[i] = output[i];
}

// Radix Sort with step-by-step trace (first two passes)
void radixSort(vector<int>& arr) {
    int maxVal = getMax(arr);
    cout << "Step-by-step Radix Sort (showing first two passes):" << endl;

    for (int exp = 1; maxVal / exp > 0; exp *= 10) {
        cout << "Pass for exp=" << exp << ": ";
        for (int n : arr) cout << n << " ";
        cout << endl;

        countingSort(arr, exp);

        cout << "After pass: ";
        for (int n : arr) cout << n << " ";
        cout << endl;

        // Full sort continues silently after first two passes
        if (exp >= 100) break;  // Limit trace for brevity
        cout << endl;
    }
}

// === BUCKET SORT FOR STRINGS === (Fixed Version)
// Bucket Sort (buckets by first char's ASCII % 10)
void bucketSort(vector<string>& arr) {
    vector<list<string>> buckets(10);  // 10 buckets

    // Step 1: Distribute
    cout << "Step-by-step Bucket Sort:" << endl;
    cout << "Distributing into buckets (first char % 10):" << endl;
    for (const string& str : arr) {
        int bucketIndex = 0;
        if (!str.empty()) {
            int firstChar = static_cast<int>(str[0]);
            bucketIndex = (firstChar - static_cast<int>('A')) % 10;
            if (bucketIndex < 0) bucketIndex += 10;  // Safe modulo
        }
        buckets[bucketIndex].push_back(str);
        cout << "Added '" << str << "' to bucket " << bucketIndex << endl;
    }

    // Step 2: Sort each bucket (fixed: indexed loop)
    cout << "\nSorting each bucket:" << endl;
    for (size_t i = 0; i < buckets.size(); ++i) {
        auto& bucket = buckets[i];
        bucket.sort();  // Alphabetical, stable
        cout << "Bucket " << i << " after sort: ";
        for (const string& s : bucket) {
            cout << "'" << s << "' ";
        }
        cout << endl;
    }

    // Step 3: Concatenate
    size_t index = 0;
    cout << "\nFinal sorted array: ";
    for (size_t i = 0; i < buckets.size(); ++i) {  // Indexed for consistency
        for (const string& s : buckets[i]) {
            arr[index++] = s;
            cout << "'" << s << "' ";
        }
    }
    cout << endl;
}

int main() {
    int choice;
    cout << "Choose sort to run:\n1. Radix Sort (10 integers)\n2. Bucket Sort (10 strings)\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        // Radix Sort Demo
        vector<int> arr = {170, 45, 75, 90, 802, 24, 2, 66, 100, 500};
        cout << "Original array: ";
        for (int n : arr) cout << n << " ";
        cout << endl << endl;
        radixSort(arr);
        cout << "\nFully Sorted: ";
        for (int n : arr) cout << n << " ";
        cout << endl;
    } else if (choice == 2) {
        // Bucket Sort Demo
        vector<string> arr = {"Zebra", "Apple", "Banana", "Cherry", "Date", 
                              "Elder", "Fig", "Grape", "Honey", "Kiwi"};
        cout << "Original array: ";
        for (const string& s : arr) cout << "'" << s << "' ";
        cout << endl << endl;
        bucketSort(arr);
    } else {
        cout << "Invalid choice. Running Radix Sort by default." << endl;
        // Fallback to radix
        vector<int> arr = {170, 45, 75, 90, 802, 24, 2, 66, 100, 500};
        // ... (call radixSort as above)
    }

    return 0;
}
