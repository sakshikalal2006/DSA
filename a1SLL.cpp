
#include<iostream>
using namespace std;

class contact{
public:
    string name, email, address, dob;
    int age;
    long unsigned phone_no;
};

class SLL_node{
public:
    contact data;
    SLL_node *next;
    SLL_node(){};
    SLL_node(contact c){
        data=c;
        next=NULL;
    }
};

class CMS_SLL{
    SLL_node *head;

public:
    CMS_SLL(){
        head=NULL;
    }

    void create(){

        contact c;
        if(head==NULL){
            cout<<"Enter name of contact: "<<endl;
            getline(cin>>ws,c.name);

            cout<<"\nEnter address of contact: "<<endl;
            getline(cin>>ws,c.address);

            cout<<"\nEnter email of contact: "<<endl;
            getline(cin>>ws,c.email);

            cout<<"\nEnter phone number: "<<endl;
            cin>>c.phone_no;

            cout<<"\nEnter date of birth(DD MM YYYY): "<<endl;
            getline(cin>>ws,c.dob);

            cout<<"\nEnter age: "<<endl;
            cin>>c.age;

            SLL_node *New, *temp;
            New = new SLL_node(c);
            head=New;
        }
        else{
            SLL_node *temp, *New;
            New= new SLL_node;
            
        }
    }

    void insertAtEnd(){
        contact c;
        cout << "\nEnter details to insert at end of list:\n";
        cout << "Enter name: "<<endl;
        getline(cin >> ws, c.name);
        
        cout << "\nEnter address: "<<endl;
        getline(cin >> ws, c.address);
        
        cout << "\nEnter email: "<<endl;
        getline(cin >> ws, c.email);
        
        cout << "\nEnter phone number: "<<endl;
        cin >> c.phone_no;
        
        cout << "\nEnter date of birth: "<<endl;
        getline(cin >> ws, c.dob);
        
        cout << "\nEnter age: "<<endl;
        cin >> c.age;

        SLL_node* New = new SLL_node(c);

        if (head == NULL) {
            head = New;
        } else {
            SLL_node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = New;
        }
        cout << "\nContact inserted at end.\n";
    }
    
    void insertAtBeginning(){
        contact c;
        cout << "\nEnter details for contact to be inserted at beginning of list:\n";

        cout << "\nEnter name: "<<endl;
        getline(cin >> ws, c.name);
        
        cout << "\nEnter address: "<<endl;
        getline(cin >> ws, c.address);
        
        cout << "\nEnter email: "<<endl;
        getline(cin >> ws, c.email);
        
        cout << "\nEnter phone number: "<<endl;
        cin >> c.phone_no;
        
        cout << "\nEnter date of birth: "<<endl;
        getline(cin >> ws, c.dob);
        
        cout << "\nEnter age: "<<endl;
        cin >> c.age;

        SLL_node* New = new SLL_node(c);
        New->next = head;
        head = New;
        cout << "\nContact inserted at beginning.\n";
    }


    void insertInMiddle() {
        string target;
        cout << "Enter the name after which to insert the contact: ";
        getline(cin >> ws, target);

        SLL_node* temp = head;
        while (temp != NULL && temp->data.name != target) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Target contact not found.\n";
            return;
        }

        contact c;
        cout << "\nEnter details to insert after " << target << ":\n";
        cout << "\nEnter name: "<<endl;
        cin >> c.name;
        
        cout << "\nEnter address: "<<endl;
        cin >>  c.address;
        
        cout << "\nEnter email: "<<endl;
        cin >>  c.email;
        
        cout << "\nEnter phone number: "<<endl;
        cin >> c.phone_no;
        
        cout << "\nEnter date of birth: "<<endl;
        cin >>  c.dob;
        
        cout << "\nEnter age: "<<endl;
        cin >> c.age;

        SLL_node* New = new SLL_node(c);
        New->next = temp->next;
        temp->next = New;

        cout << "\nContact inserted in the middle after " << target << ".\n";
    }

    
  
        void disp(contact c){
            //cout<<"\n\t\t\tContact details"<<endl;
            cout<<"\nName:\t\tAddress:\t\t\t\tEmail:\t\t\tPhone number:\tDate of birth:\tAge:"<<endl;
            cout<<c.name<<"\t"<<c.address<<"\t"<<c.email<<"\t"<<c.phone_no<<"\t"<<c.dob<<"\t"<<c.age<<endl;
        }

    void display(){
        if(head==NULL){
            cout<<"\nList is empty"<<endl;
        }
        else{
            SLL_node *temp;
            temp=head;

            while(temp){
                disp(temp->data);
                temp= temp->next;
            }

        }
    }

    void Delete(){
        SLL_node *temp, *prev;
        string n;
        temp=head;
        cout<<"\nEnter full name to delete: "<<endl;
        cin>>n;
        while(temp!=NULL){
            if(temp->data.name==n){
                break;}
                prev = temp;
                temp=temp->next;
            //}
        }
            if (temp==NULL){
                cout<<"List is empty."<<endl;
            }
            else{
                if(temp==head){
                    head=temp->next;
                }
                else{
                    prev->next=temp->next;
                }
                delete temp;
                cout<<"\nElement deleted. "<<endl;
            }
        }

    void search(){
        string n;
        cout<<"\nEnter full name to search: "<<endl;
        getline(cin>>ws,n);
        SLL_node *temp = head;
        if(head==NULL){
            cout<<"\nList is empty."<<endl;
            return;
        }
        while(temp!=NULL){
            if(temp->data.name ==n){
                cout<<"\nElement found. "<<endl;
                return;
            }
            temp= temp->next;
        }
        cout<<"\nElement not found."<<endl;
    }

    SLL_node *reverse(){
        SLL_node *current, *prev, *next;
        current=head;
        prev=NULL;
        while(current != NULL){
            next = current -> next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head=prev;
        cout<<"\nData reversed. Choose display function to display reversed string."<<endl;
        return head;
        if(head==NULL){
            cout<<"\nList is empty."<<endl;
        }
    }
};

int main(){
    CMS_SLL s;
    int ch;
    char ans;
    s.create();

    do{
        cout<<"\nMENU\n1. Insert at end\n2. Insert in middle\n3. Insert at beginning\n4. Delete contact\n5. Search for contact\n6. Reverse list\n7. Display"<<endl;
        cout<<"\nEnter your choice: ";
        cin>>ch;
        switch(ch){
            case 1:
            s.insertAtEnd();
            break; 

            case 2:
            s.insertInMiddle();
            break; 

            case 3:
            s.insertAtBeginning();
            break; 

            case 4:
            s.Delete();
            break; 

            case 5:
            s.search();
            break; 

            case 6:
            s.reverse();
            break; 

            case 7:
            s.display();
            break;

            default:
            cout<<"INVALID INPUT."<<endl;
            break;
        }
        cout<<"\nDo you want to continue? (y/n)"<<endl;
        cin>>ans;
    } while(ans=='Y'||ans=='y');
    return 0;
}