#include <iostream>
using namespace std;

class CircularQueue {
    int* arr;
    int front, rear, size;
public:
    CircularQueue(int s) {
        size = s;
        arr = new int[size];
        front = rear = -1;
    }

    void enqueue(int x) {
        if ((rear + 1) % size == front) {
            cout << "Overflow\n";
            return;
        }
        if (front == -1) front = 0;
        rear = (rear + 1) % size;
        arr[rear] = x;
        cout << "Enqueued\n";
    }

    void dequeue() {
        if (front == -1) {
            cout << "Underflow\n";
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % size;
        }
    }

    void peek() {
        if (front == -1) {
            cout << "Empty\n";
            return;
        }
        cout << "Front: " << arr[front] << endl;
    }

    void isEmpty() {
        if (front == -1) cout << "Empty\n";
        else cout << "Not Empty\n";
    }

    void isFull() {
        if ((rear + 1) % size == front) cout << "Full\n";
        else cout << "Not Full\n";
    }

    void display() {
        if (front == -1) {
            cout << "Empty\n";
            return;
        }
        int i = front;
        while (1) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << endl;
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    CircularQueue q(n);
    int ch, x;

    while (1) {
        cout << "\n1.Enqueue\n2.Dequeue\n3.Peek\n4.IsEmpty\n5.IsFull\n6.Display\n7.Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1) {
            cout << "Enter value: ";
            cin >> x;
            q.enqueue(x);
        }
        else if (ch == 2) q.dequeue();
        else if (ch == 3) q.peek();
        else if (ch == 4) q.isEmpty();
        else if (ch == 5) q.isFull();
        else if (ch == 6) q.display();
        else if (ch == 7) break;
        else cout << "Invalid\n";
    }
}