#include <iostream>
using namespace std;

#define SIZE 5

class CircularQueue {
private:
    int items[SIZE];
    int front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    bool isFull() {
        return (front == 0 && rear == SIZE - 1) || (front == rear + 1);
    }

    bool isEmpty() {
        return (front == -1);
    }

    void Enqueue(int element) {
        if (isFull()) {
            cout << "Error: Queue is FULL!" << endl;
            return;
        }
        if (front == -1) front = 0;
        rear = (rear + 1) % SIZE;
        items[rear] = element;
        cout << "Inserted: " << element << endl;
    }

    void Dequeue() {
        if (isEmpty()) {
            cout << "Error: Queue is EMPTY!" << endl;
            return;
        }
        cout << "Removed: " << items[front] << endl;
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % SIZE;
        }
    }

    void Display() {
        if (isEmpty()) {
            cout << "Queue is EMPTY!" << endl;
            return;
        }
        cout << "Queue elements: ";
        int i = front;
        while (true) {
            cout << items[i] << " ";
            if (i == rear) break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;

    q.Enqueue(100);
    q.Enqueue(200);
    q.Enqueue(300);
    q.Enqueue(400);
    q.Enqueue(500);

    q.Display();

    q.Dequeue();
    q.Dequeue();

    q.Display();

    q.Enqueue(600);
    q.Enqueue(700);

    q.Display();
    q.Enqueue(800);  
    q.Display();

    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.Display();
    q.Dequeue();    
    q.Display();

    return 0;
}
