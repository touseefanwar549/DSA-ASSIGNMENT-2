#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = NULL;
    }
};

class Queue {
    Node* front;
    Node* rear;
public:
    Queue() {
        front = rear = NULL;
    }

    void enqueue(int x) {
        Node* temp = new Node(x);
        if (rear == NULL) {
            front = rear = temp;
        }
        else {
            rear->next = temp;
            rear = temp;
        }
        cout << "Enqueued\n";
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Underflow\n";
            return;
        }
        Node* temp = front;
        cout << "Dequeued: " << temp->data << endl;
        front = front->next;
        if (front == NULL) rear = NULL;
        delete temp;
    }

    void Front() {
        if (front == NULL) {
            cout << "Empty\n";
            return;
        }
        cout << "Front: " << front->data << endl;
    }

    void isEmpty() {
        if (front == NULL) cout << "Empty\n";
        else cout << "Not Empty\n";
    }

    void display() {
        Node* temp = front;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    int ch, x;

    while (1) {
        cout << "\n1.Enqueue\n2.Dequeue\n3.Front\n4.IsEmpty\n5.Display\n6.Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter value: ";
            cin >> x;
            q.enqueue(x);
        }
        else if (ch == 2) q.dequeue();
        else if (ch == 3) q.Front();
        else if (ch == 4) q.isEmpty();
        else if (ch == 5) q.display();
        else if (ch == 6) break;
        else cout << "Invalid\n";
    }
}