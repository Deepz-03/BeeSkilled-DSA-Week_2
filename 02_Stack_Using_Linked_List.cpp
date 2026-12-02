#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

// Push operation
void push() {
    int value;

    cout << "Enter value: ";
    cin >> value;

    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = top;

    top = newNode;

    cout << "Element pushed successfully!\n";
}

// Pop operation
void pop() {
    if (top == NULL) {
        cout << "Stack is empty!\n";
        return;
    }

    Node* temp = top;

    cout << "Deleted element: " << top->data << endl;

    top = top->next;

    delete temp;
}

// Display operation
void display() {
    if (top == NULL) {
        cout << "Stack is empty!\n";
        return;
    }

    Node* temp = top;

    cout << "Stack elements:\n";

    while (temp != NULL) {
        cout << temp->data << endl;
        temp = temp->next;
    }
}

// Peek operation
void peek() {
    if (top == NULL) {
        cout << "Stack is empty!\n";
    }
    else {
        cout << "Top element: " << top->data << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n--- STACK USING LINKED LIST ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Peek\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                peek();
                break;

            case 5:
                cout << "Program ended.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    // Free remaining memory
    while (top != NULL) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }

    return 0;
}
