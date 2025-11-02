#include <iostream>
#include <string>
using namespace std;

struct student {
    int roll_no;
    string name;
    float sgpa;
};

void Create_database(student s[], int &n) {
    cout << "Enter number of records to add: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Record " << (i + 1) << ":\n";
        cout << "Roll No: ";
        cin >> s[i].roll_no;
        cout << "Name: ";
        cin >> s[i].name);
        cout << "SGPA: ";
        cin >> s[i].sgpa;
      
    }
}

void Display_database(student s[], int n) {
    cout << "\nStudent Records:\n";
    for (int i = 0; i < n; i++) {
        cout << "Roll No: " << s[i].roll_no 
             << ", Name: " << s[i].name 
             << ", SGPA: " << s[i].sgpa << "\n";
    }
}

// Bubble Sort by roll_no ascending
void BubbleSort(student s[], int n) {
    for (int pass = 1; pass < n; pass++) {
        for (int i = 0; i < n - pass; i++) {
            // Swap if current roll_no > next roll_no for ascending order
            if (s[i].roll_no > s[i + 1].roll_no) {
                student temp = s[i];
                s[i] = s[i + 1];
                s[i + 1] = temp;
            }
        }
    }
}

// Insertion Sort by name alphabetical order
void InsertionSort(student s[], int n) {
    for (int i = 1; i < n; i++) {
        student key = s[i];
        int j = i - 1;
        // Move elements that are greater than key.name one position ahead
        while (j >= 0 && s[j].name > key.name) {
            s[j + 1] = s[j];
            j--;
        }
        s[j + 1] = key;
    }
}

int main() {
    student s[100]; // max 100 records
    int n;

    Create_database(s, n);

    cout << "\nOriginal database:\n";
    Display_database(s, n);

    BubbleSort(s, n);
    cout << "\nAfter Bubble Sort by Roll No (Ascending):\n";
    Display_database(s, n);

    InsertionSort(s, n);
    cout << "\nAfter Insertion Sort by Name (Alphabetical):\n";
    Display_database(s, n);

    return 0;
}
