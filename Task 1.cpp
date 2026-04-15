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

class Stack {
    Node* top;
public:
    Stack() {
        top = NULL;
    }

    void push(int x) {
        Node* temp = new Node(x);
        temp->next = top;
        top = temp;
        cout << "Pushed\n";
    }

    void pop() {
        if (top == NULL) {
            cout << "Underflow\n";
            return;
        }
        Node* temp = top;
        cout << "Popped: " << temp->data << endl;
        top = top->next;
        delete temp;
    }

    void peek() {
        if (top == NULL) {
            cout << "Empty\n";
            return;
        }
        cout << "Top: " << top->data << endl;
    }

    void isEmpty() {
        if (top == NULL) cout << "Empty\n";
        else cout << "Not Empty\n";
    }

    void display() {
        Node* temp = top;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    int ch, x;

    while (1) {
        cout << "\n1.Push\n2.Pop\n3.Peek\n4.IsEmpty\n5.Display\n6.Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter value: ";
            cin >> x;
            s.push(x);
        }
        else if (ch == 2) s.pop();
        else if (ch == 3) s.peek();
        else if (ch == 4) s.isEmpty();
        else if (ch == 5) s.display();
        else if (ch == 6) break;
        else cout << "Invalid\n";
    }
}