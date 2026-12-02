#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert elements into Linked List
void insert(int value) {
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

// Display Linked List
void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// Reverse Linked List using Stack
void reverse() {
    int stack[100];
    int top = -1;

    Node* temp = head;

    // Push elements into Stack
    while (temp != NULL) {
        stack[++top] = temp->data;
        temp = temp->next;
    }

    temp = head;

    // Pop elements back into Linked List
    while (temp != NULL) {
        temp->data = stack[top--];
        temp = temp->next;
    }

    cout << "Linked List reversed successfully!\n";
}

int main() {
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n < 0 || n > 100) {
        cout << "Invalid number of nodes!\n";
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;

        insert(value);
    }

    cout << "\nOriginal Linked List:\n";
    display();

    reverse();

    cout << "\nReversed Linked List:\n";
    display();

    // Free allocated memory
    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
