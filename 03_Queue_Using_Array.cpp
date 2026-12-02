#include <iostream>
using namespace std;

#define SIZE 5

int queueArray[SIZE];
int front = -1;
int rear = -1;

// Enqueue operation
void enqueue() {
    int value;

    if (rear == SIZE - 1) {
        cout << "Queue is full!\n";
        return;
    }

    cout << "Enter value: ";
    cin >> value;

    if (front == -1) {
        front = 0;
    }

    rear++;
    queueArray[rear] = value;

    cout << "Element inserted successfully!\n";
}

// Dequeue operation
void dequeue() {
    if (front == -1) {
        cout << "Queue is empty!\n";
        return;
    }

    cout << "Deleted element: " << queueArray[front] << endl;

    front++;

    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

// Display operation
void display() {
    if (front == -1) {
        cout << "Queue is empty!\n";
        return;
    }

    cout << "Queue elements: ";

    for (int i = front; i <= rear; i++) {
        cout << queueArray[i] << " ";
    }

    cout << endl;
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n--- QUEUE USING ARRAY ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
