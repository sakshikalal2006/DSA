//Stack using LL
#include <iostream>
#include <string>
using namespace std;

class node{
    public:
    string data;
    node *next;
};

class Stack{
    node *top;
    public:
        Stack(){
            top=NULL;
        }

        bool isEmpty(){
            if(top==NULL){
                return true;
            }
            else{
                return false;
            }
        }

        string push(string val){
            node *New;
            New = new node;
            New->data = val; 
            if(isEmpty()){
                top=New;
                New->data = val; 
                return "";
            }
            New->next = top;
            top=New;
            return "";
        }
 
        string pop(){
            if(isEmpty()){
                cout<<"Stack is empty"<<endl;
                return " ";
            }
            node *temp;
            temp=top;
            string val = temp->data;
            top = top->next;
            delete temp;
            return val;
        }

        string peek(){
            if(isEmpty()){
                cout<<"Stack is empty."<<endl;
                return "";
            }
            node *temp= top;
            return top->data;
        }

        void clear(){
            while(!isEmpty()){
                pop();
            }
        }
};

class TextEditor{
    Stack Undo;
    Stack Redo;
    string content;
    public:

    TextEditor(){
        content = "";
    }
    void type(string text){
        Undo.push(content);
        content += text;    
        Redo.clear();  
    }

    void undo(){
        if(!Undo.isEmpty()){
            Redo.push(content);
            content = Undo.pop();
            cout << "Undo complete."<<endl;
        }
        else{
            cout << "\nNothing to undo." << endl;
        }
    }

    void redo(){
        if(!Redo.isEmpty()){
            Undo.push(content);
            content = Redo.pop();
            cout << "Redo complete."<<endl;
        }
        else{
            cout << "\nNothing to Redo." << endl;
        }
    }

    void show(){
        if(content.empty()){
            cout << "\nCurrent content: Empty" << content << endl;
        } else {
            cout << "\nCurrent content: " << content << endl;
        }
    }

};

int main(){
    TextEditor notepad;
    int ch;
    char ans;
    string text;

    do{
        cout << "\nMENU \n1. Type \n2. Undo \n3. Redo \n4. Display"<<endl;
        cout << "Enter your choice: ";
        cin>>ch;
        switch (ch){

            case 1:
            cout << "\nEnter a sentence: ";
            getline(cin >> ws, text);  
            notepad.type(text);        
            break;

            case 2:
            notepad.undo();
            notepad.show();
            break;

            case 3:
            notepad.redo();
            notepad.show();
            break;
            
            case 4:
            notepad.show();
            break;

            default:
            cout << "INVALID INPUT" << endl;
            break;
        }
        cout<<"\nEnter 'y' to continue.";
        cin>>ans;
    } while(ans == 'y' || ans == 'Y');
    return 0;
}