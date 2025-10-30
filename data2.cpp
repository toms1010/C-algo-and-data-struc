#include <iostream>
#define SIZE 5  // Set the maximum size of the queue
using namespace std;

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
        return front == -1;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full\n";
            return;
        }

        if (front == -1) front = 0;

        rear = (rear + 1) % SIZE;
        items[rear] = value;
        cout << "Inserted " << value << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Deleted " << items[front] << endl;

        if (front == rear) {
            // Queue has only one element
            front = rear = -1;
        } else {
            front = (front + 1) % SIZE;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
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

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50); // Queue should now be full

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    q.enqueue(60); // Reuses the freed space
    q.display();

    return 0;
}



/*
    This file demonstrates the implementation of circular queues
    using three different data structures:

    1. Array-based Circular Queue:
       - Implements the circular queue using a fixed-size array.
       - Allows enqueue and dequeue operations in a circular manner.

    2. Linked List-based Circular Queue:
       - Uses a singly linked list.
       - The last node points to the front node to maintain circularity.

    3. Doubly Linked List-based Circular Queue:
       - Uses a doubly linked list.
       - Allows insertion and deletion from both ends efficiently.
       - Maintains circularity by linking the front and rear nodes.

    Circular queues are useful in scenarios like buffering, scheduling,
    and where a fixed-size queue with wrap-around behavior is needed.
*/