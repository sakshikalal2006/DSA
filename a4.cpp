#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 100;

class Stack {
private:
    char arr[MAX_SIZE];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty(){
        return top == -1;
    }

    bool isFull(){
        return top == MAX_SIZE - 1;
    }

    void push(char ch) {
        if (isFull()) {
            cout << "Stack is full." << endl;
            return;
        }
        arr[++top] = ch;
        //cout << "Pushed: " << arr[top] << endl; // Optional debug
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return; 
        }
        //cout << "Popped: " << arr[top] << endl; // Optional debug
        top--;
    }

    char peek() {
        if (isEmpty()) {
            return '\0'; 
        }
        return arr[top];
    }
};

int priority(char op) {
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0; 
}

bool isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

string infixToPostfix(const string& infix) {
    Stack s;
    string postfix = "";

    for (char ch : infix) {
        if (isalnum(ch)) {
            // If operand, add to postfix
            postfix += ch;
        } 
        else if (ch == '(') {
            s.push(ch);
        } 
        else if (ch == ')') {
            while (!s.isEmpty() && s.peek() != '(') {
                postfix += s.peek();
                s.pop();
            }
            if (!s.isEmpty() && s.peek() == '(') {
                s.pop();  // Remove '(' from stack
            }
        } 
        else if (isOperator(ch)) {
            while (!s.isEmpty() && priority(s.peek()) >= priority(ch)) {
                postfix += s.peek();
                s.pop();
            }
            s.push(ch);
        }
    }

    // Pop remaining operators
    while (!s.isEmpty()) {
        postfix += s.peek();
        s.pop();
    }

    return postfix;
}

int main() {
    string infixExp;
    cout << "Enter an infix expression (without spaces): ";
    cin >> infixExp;

    string postfixExp = infixToPostfix(infixExp);
    cout << "Postfix expression: " << postfixExp << endl;

    return 0;
}
