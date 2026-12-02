#include <iostream>
#include <string>
using namespace std;

#define SIZE 100

string undoStack[SIZE];
string redoStack[SIZE];

int undoTop = -1;
int redoTop = -1;

string text = "";

// Add new text
void addText() {
    string newText;

    cout << "Enter text to add: ";
    getline(cin >> ws, newText);

    // Save previous text in Undo Stack
    if (undoTop < SIZE - 1) {
        undoStack[++undoTop] = text;
    }
    else {
        cout << "Undo stack is full!\n";
        return;
    }

    // Clear Redo Stack after new action
    redoTop = -1;

    text = text + newText;

    cout << "Text added successfully!\n";
}

// Undo operation
void undo() {
    if (undoTop == -1) {
        cout << "Nothing to undo!\n";
        return;
    }

    // Save current text in Redo Stack
    redoStack[++redoTop] = text;

    // Restore previous text
    text = undoStack[undoTop--];

    cout << "Undo successful!\n";
}

// Redo operation
void redo() {
    if (redoTop == -1) {
        cout << "Nothing to redo!\n";
        return;
    }

    // Save current text in Undo Stack
    undoStack[++undoTop] = text;

    // Restore undone text
    text = redoStack[redoTop--];

    cout << "Redo successful!\n";
}

// Display current text
void display() {
    cout << "\nCurrent Text: " << text << endl;
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n===== UNDO-REDO TEXT EDITOR =====\n";
        cout << "1. Add Text\n";
        cout << "2. Undo\n";
        cout << "3. Redo\n";
        cout << "4. Display Text\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addText();
                break;

            case 2:
                undo();
                break;

            case 3:
                redo();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting Text Editor...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
