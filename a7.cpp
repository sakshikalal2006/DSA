#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
public:
    int rollno;
    string name, division, address, dob, grade;
    float percentage;

    void input() {
        cout << "Enter Roll No: ";
        cin >> rollno;
        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Division: ";
        getline(cin, division);
        cout << "Enter Address: ";
        getline(cin, address);
        cout << "Enter Date of Birth (DD/MM/YYYY): ";
        getline(cin, dob);
        cout << "Enter Percentage: ";
        cin >> percentage;
        cin.ignore();
        cout << "Enter Grade: ";
        getline(cin, grade);
    }

    void display() const {
        cout << "-------------------------------------------\n";
        cout << "Roll No: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Division: " << division << endl;
        cout << "Address: " << address << endl;
        cout << "Date of Birth: " << dob << endl;
        cout << "Percentage: " << percentage << endl;
        cout << "Grade: " << grade << endl;
        cout << "-------------------------------------------\n";
    }
};

// ==========================================================
// FUNCTION TO CREATE FILE
// ==========================================================
void createFile() {
    ofstream fout("StudentData.txt");
    if (!fout) {
        cout << "Error creating file!" << endl;
        return;
    }

    int n;
    cout << "Enter number of records to add: ";
    cin >> n;
    cin.ignore();

    Student s;
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << ":\n";
        s.input();
        fout << s.rollno << "|" << s.name << "|" << s.division << "|" << s.address << "|"
             << s.dob << "|" << s.percentage << "|" << s.grade << "\n";
    }
    fout.close();
    cout << "\nFile created successfully.\n";
}

// ==========================================================
// FUNCTION TO DISPLAY FILE CONTENTS
// ==========================================================
void displayFile() {
    ifstream fin("StudentData.txt");
    if (!fin) {
        cout << "File not found!\n";
        return;
    }

    string line;
    cout << "\n===== STUDENT DATABASE =====\n";
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();
}

// ==========================================================
// FUNCTION TO ADD NEW RECORDS
// ==========================================================
void addRecord() {
    ofstream fout("StudentData.txt", ios::app);
    if (!fout) {
        cout << "File not found!\n";
        return;
    }

    Student s;
    cout << "\nEnter details of new student:\n";
    s.input();
    fout << s.rollno << "|" << s.name << "|" << s.division << "|" << s.address << "|"
         << s.dob << "|" << s.percentage << "|" << s.grade << "\n";
    fout.close();
    cout << "\nRecord added successfully.\n";
}

// ==========================================================
// FUNCTION TO SEARCH A RECORD
// ==========================================================
void searchRecord(int roll) {
    ifstream fin("StudentData.txt");
    if (!fin) {
        cout << "File not found!\n";
        return;
    }

    string line;
    bool found = false;
    while (getline(fin, line)) {
        int fileRoll = stoi(line.substr(0, line.find('|')));
        if (fileRoll == roll) {
            cout << "\nRecord Found:\n" << line << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nRecord not found!\n";

    fin.close();
}

// ==========================================================
// FUNCTION TO MODIFY A RECORD
// ==========================================================
void modifyRecord(int roll) {
    ifstream fin("StudentData.txt");
    ofstream fout("Temp.txt");

    if (!fin) {
        cout << "File not found!\n";
        return;
    }

    Student s;
    string line;
    bool found = false;

    while (getline(fin, line)) {
        int fileRoll = stoi(line.substr(0, line.find('|')));
        if (fileRoll == roll) {
            cout << "\nExisting Record:\n" << line << endl;
            cout << "\nEnter new details:\n";
            s.input();
            fout << s.rollno << "|" << s.name << "|" << s.division << "|" << s.address << "|"
                 << s.dob << "|" << s.percentage << "|" << s.grade << "\n";
            found = true;
        } else {
            fout << line << "\n";
        }
    }

    fin.close();
    fout.close();

    remove("StudentData.txt");
    rename("Temp.txt", "StudentData.txt");

    if (found)
        cout << "\nRecord modified successfully.\n";
    else
        cout << "\nRecord not found!\n";
}

// ==========================================================
// FUNCTION TO DELETE A RECORD
// ==========================================================
void deleteRecord(int roll) {
    ifstream fin("StudentData.txt");
    ofstream fout("Temp.txt");

    if (!fin) {
        cout << "File not found!\n";
        return;
    }

    string line;
    bool found = false;

    while (getline(fin, line)) {
        int fileRoll = stoi(line.substr(0, line.find('|')));
        if (fileRoll == roll) {
            cout << "\nDeleting record: " << line << endl;
            found = true;
        } else {
            fout << line << "\n";
        }
    }

    fin.close();
    fout.close();

    remove("StudentData.txt");
    rename("Temp.txt", "StudentData.txt");

    if (found)
        cout << "\nRecord deleted successfully.\n";
    else
        cout << "\nRecord not found!\n";
}

// ==========================================================
// MAIN FUNCTION
// ==========================================================
int main() {
    int choice, roll;

    do {
        cout << "\n===== STUDENT DATABASE MENU =====";
        cout << "\n1. Create File";
        cout << "\n2. Display File";
        cout << "\n3. Add Record";
        cout << "\n4. Search Record";
        cout << "\n5. Modify Record";
        cout << "\n6. Delete Record";
        cout << "\n7. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            createFile();
            break;
        case 2:
            displayFile();
            break;
        case 3:
            addRecord();
            break;
        case 4:
            cout << "Enter Roll No to search: ";
            cin >> roll;
            searchRecord(roll);
            break;
        case 5:
            cout << "Enter Roll No to modify: ";
            cin >> roll;
            modifyRecord(roll);
            break;
        case 6:
            cout << "Enter Roll No to delete: ";
            cin >> roll;
            deleteRecord(roll);
            break;
        case 7:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 7);

    return 0;
}
