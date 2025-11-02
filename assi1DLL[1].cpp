#include <iostream>
using namespace std;

// Node class for Doubly Linked List
class Dnode {
public:
    string name;
    string contact;
    string email;
    string address;
    Dnode* next;
    Dnode* prev;

    // Constructor
    Dnode(string n, string c, string e, string a) {
        name = n;
        contact = c;
        email = e;
        address = a;
        next = NULL;
        prev = NULL;
    }
};

// Doubly Linked List class
class DLL {
    Dnode* Head;
    Dnode* Tail;

public:
    // Constructor
    DLL() {
        Head = NULL;
        Tail = NULL;
    }

    // Function to create a node with user input
    Dnode* getnode() {
        string name, contact, email, address;
        cout << "\nEnter details for new contact:\n";

        cout << "Name: ";
        cin >> name;// Clear input buffer
        

        cout << "Contact: ";
        cin >> contact;

        cout << "Email: ";
       cin >> email;

        cout << "Address: ";
        cin>> address;

        Dnode* temp = new Dnode(name, contact, email, address);
        return temp;

    }

    // Function to create the doubly linked list
    void cDLL() {
        Dnode *t, *p = NULL;
        int c = 1;

        while (c == 1) {
            t = getnode();

            if (Head == NULL) {
                Head = t;
                p = t;
            } else {
                p->next = t;
                t->prev = p;
                p = t;
            }

            cout << "\nDo you want to add another contact? (1 for Yes, 0 for No): ";
            cin >> c;
        }

        Tail = p; // Update the tail pointer
    }

    // Function to display the list
    void display() {
        if (Head == NULL) {
            cout << "\nThe contact list is empty.\n";
            return;
        }

        Dnode* temp = Head;
        cout << "\n Contact List \n";
        while (temp != NULL) {
            cout << "Name    : " << temp->name << endl;
            cout << "Contact : " << temp->contact << endl;
            cout << "Email   : " << temp->email << endl;
            cout << "Address : " << temp->address << endl;
            cout << "\n";
            temp = temp->next;
        }
    }
};

int main() {
    DLL d;
    d.cDLL();     // Create contact list
    d.display();  // Display all contacts
    return 0;
}details for new contact:\n";

