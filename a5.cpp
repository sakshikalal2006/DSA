#include <iostream>
using namespace std;

// ===================== PRIORITY QUEUE =====================
class PriorityQueue {
    int data[50];
    int priority[50];
    int n;

public:
    PriorityQueue() {
        n = 0;
    }

    void insert(int value, int p) {
        int i;
        if (n == 0) {
            data[0] = value;
            priority[0] = p;
            n++;
            return;
        }
        for (i = n - 1; i >= 0; i--) {
            if (priority[i] < p) {
                data[i + 1] = data[i];
                priority[i + 1] = priority[i];
            } else
                break;
        }
        data[i + 1] = value;
        priority[i + 1] = p;
        n++;
    }

    void deleteHighest() {
        if (n == 0)
            cout << "Priority Queue is empty!\n";
        else {
            cout << "Deleted element: " << data[0] << " (Priority " << priority[0] << ")\n";
            for (int i = 0; i < n - 1; i++) {
                data[i] = data[i + 1];
                priority[i] = priority[i + 1];
            }
            n--;
        }
    }

    void display() {
        if (n == 0)
            cout << "Priority Queue is empty!\n";
        else {
            cout << "Priority Queue: ";
            for (int i = 0; i < n; i++)
                cout << data[i] << "(" << priority[i] << ") ";
            cout << endl;
        }
    }
};

// ===================== DOUBLE ENDED QUEUE (DEQUE) =====================
class Deque {
    int arr[50];
    int front, rear, size;

public:
    Deque(int s = 50) {
        size = s;
        front = rear = -1;
    }

    bool isFull() {
        return ((front == 0 && rear == size - 1) || (front == rear + 1));
    }

    bool isEmpty() {
        return (front == -1);
    }

    void insertFront(int x) {
        if (isFull()) {
            cout << "Deque Overflow!\n";
            return;
        }
        if (isEmpty())
            front = rear = 0;
        else if (front == 0)
            front = size - 1;
        else
            front--;
        arr[front] = x;
    }

    void insertRear(int x) {
        if (isFull()) {
            cout << "Deque Overflow!\n";
            return;
        }
        if (isEmpty())
            front = rear = 0;
        else if (rear == size - 1)
            rear = 0;
        else
            rear++;
        arr[rear] = x;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow!\n";
            return;
        }
        cout << "Deleted from front: " << arr[front] << endl;
        if (front == rear)
            front = rear = -1;
        else if (front == size - 1)
            front = 0;
        else
            front++;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow!\n";
            return;
        }
        cout << "Deleted from rear: " << arr[rear] << endl;
        if (front == rear)
            front = rear = -1;
        else if (rear == 0)
            rear = size - 1;
        else
            rear--;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty!\n";
            return;
        }
        cout << "Deque: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % size;
        }
        cout << endl;
    }
};

// ===================== MAIN FUNCTION =====================
int main() {
    cout << "=== PRIORITY QUEUE ===\n";
    PriorityQueue pq;
    pq.insert(10, 2);
    pq.insert(5, 1);
    pq.insert(20, 3);
    pq.display();
    pq.deleteHighest();
    pq.display();

    cout << "\n=== DOUBLE ENDED QUEUE ===\n";
    Deque dq;
    dq.insertRear(10);
    dq.insertRear(20);
    dq.display();
    dq.insertFront(5);
    dq.display();
    dq.deleteRear();
    dq.display();
    dq.deleteFront();
    dq.display();

    return 0;
}
