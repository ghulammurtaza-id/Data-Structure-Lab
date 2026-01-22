#include <iostream>
#include <cstring>
using namespace std;

class Stack {
    int *arr;
    int top;
    int capacity;
public:
    Stack(int cap = 10) {
        capacity = cap;
        arr = new int[capacity];
        top = -1;
    }
    ~Stack() { delete[] arr; }

    void push(int val) {
        if (top + 1 >= capacity) {
            capacity *= 2;
            int *newArr = new int[capacity];
            for (int i = 0; i <= top; i++) newArr[i] = arr[i];
            delete[] arr;
            arr = newArr;
        }
        arr[++top] = val;
    }

    void pop() {
        if (top >= 0) top--;
        else cout << "Stack Empty!\n";
    }

    int peek() { return (top >= 0) ? arr[top] : -1; }
    bool isEmpty() { return top == -1; }
};

class QNode {
public:
    int data;
    QNode* next;
    QNode(int d) { data = d; next = nullptr; }
};

class Queue {
    QNode *front, *rear;
public:
    Queue() { front = rear = nullptr; }

    void enqueue(int val) {
        QNode* node = new QNode(val);
        if (!rear) front = rear = node;
        else { rear->next = node; rear = node; }
    }

    void dequeue() {
        if (!front) { cout << "Queue Empty!\n"; return; }
        QNode* temp = front;
        front = front->next;
        if (!front) rear = nullptr;
        delete temp;
    }

    int peek() { return front ? front->data : -1; }
    bool isEmpty() { return front == nullptr; }
};

class LinearHashTable {
    string *table;
    int capacity;
    int hashFunction(const string &key) {
        int hash = 0;
        for (char ch : key) hash = (hash * 31 + ch) % capacity;
        return hash;
    }
public:
    LinearHashTable(int cap = 100) {
        capacity = cap;
        table = new string[capacity];
        for (int i = 0; i < capacity; i++) table[i] = "";
    }
    ~LinearHashTable() { delete[] table; }

    bool insert(const string &key) {
        int idx = hashFunction(key);
        int startIdx = idx;
        do {
            if (table[idx] == "" || table[idx] == key) {
                table[idx] = key;
                return true;
            }
            idx = (idx + 1) % capacity;
        } while (idx != startIdx);
        return false;
    }

    bool search(const string &key) {
        int idx = hashFunction(key);
        int startIdx = idx;
        do {
            if (table[idx] == key) return true;
            if (table[idx] == "") return false;
            idx = (idx + 1) % capacity;
        } while (idx != startIdx);
        return false;
    }
};

class Deque {
    int *arr, front, rear, capacity;
public:
    Deque(int cap = 10) {
        capacity = cap;
        arr = new int[capacity];
        front = -1;
        rear = -1;
    }
    ~Deque() { delete[] arr; }

    bool isEmpty() { return front == -1; }
    bool isFull() { return (front == (rear + 1) % capacity); }

    void insertFront(int val) {
        if (isFull()) { cout << "Deque Full!\n"; return; }
        if (isEmpty()) front = rear = 0;
        else front = (front - 1 + capacity) % capacity;
        arr[front] = val;
    }

    void insertRear(int val) {
        if (isFull()) { cout << "Deque Full!\n"; return; }
        if (isEmpty()) front = rear = 0;
        else rear = (rear + 1) % capacity;
        arr[rear] = val;
    }

    void deleteFront() {
        if (isEmpty()) { cout << "Deque Empty!\n"; return; }
        if (front == rear) front = rear = -1;
        else front = (front + 1) % capacity;
    }

    void deleteRear() {
        if (isEmpty()) { cout << "Deque Empty!\n"; return; }
        if (front == rear) front = rear = -1;
        else rear = (rear - 1 + capacity) % capacity;
    }

    int getFront() { return isEmpty() ? -1 : arr[front]; }
    int getRear() { return isEmpty() ? -1 : arr[rear]; }
};

int main() {
    cout << "=== Stack Test ===\n";
    Stack st;
    st.push(10); st.push(20);
    cout << "Top: " << st.peek() << endl;
    st.pop();
    cout << "Top after pop: " << st.peek() << endl;

    cout << "\n=== Queue Test ===\n";
    Queue q;
    q.enqueue(5); q.enqueue(15);
    cout << "Front: " << q.peek() << endl;
    q.dequeue();
    cout << "Front after dequeue: " << q.peek() << endl;

    cout << "\n=== Hash Table Test ===\n";
    LinearHashTable ht;
    ht.insert("Murtaza");
    ht.insert("Ghulam");
    cout << "Search Murtaza: " << ht.search("Murtaza") << endl;
    cout << "Search ABC: " << ht.search("ABC") << endl;

    cout << "\n=== Deque Test ===\n";
    Deque dq;
    dq.insertRear(10);
    dq.insertFront(5);
    dq.insertRear(20);
    cout << "Front: " << dq.getFront() << ", Rear: " << dq.getRear() << endl;
    dq.deleteFront();
    cout << "Front after deleteFront: " << dq.getFront() << endl;

    return 0;
}
