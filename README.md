Week 2 – Data Structures and Algorithms (DSA)

Linked List, Stack & Queue using C++

This repository contains the Week 2 DSA assignments and mini-project completed as part of my learning journey in Data Structures and Algorithms.

All programs are implemented using C++ with a focus on understanding fundamental data structures, their operations and practical applications.

---

Topics Covered

- Singly and Doubly Linked Lists
- Stack (Implementation and Applications)
- Queue (Linear and Circular)
- Dynamic Memory Allocation in C++
- LIFO and FIFO Principles

---

Assignments

1. Singly Linked List

File: "01_Singly_Linked_List.cpp"

Implementation of a Singly Linked List using structures and pointers.

Operations

- Insert a node at the beginning.
- Delete a node from the beginning.
- Display all elements.

Sample Input

1
10
1
20
1
30
3
2
3
4

Expected Output

--- LINKED LIST ---
1. Insert
2. Delete
3. Display
4. Exit

Inserted successfully!
Inserted successfully!
Inserted successfully!

Linked List: 30 -> 20 -> 10 -> NULL

Deleted successfully!

Linked List: 20 -> 10 -> NULL

Program ended.

Concept: Nodes, pointers and dynamic memory allocation.

---

2. Stack Using Linked List

File: "02_Stack_Using_Linked_List.cpp"

Implementation of a Stack using a Linked List.

Operations

- Push – Insert an element.
- Pop – Remove the top element.
- Peek – View the top element.
- Display – Show stack elements.

Sample Input

1
10
1
20
1
30
3
4
2
3
5

Expected Output

Stack elements:
30
20
10

Top element: 30

Deleted element: 30

Stack elements:
20
10

Program ended.

Concept: LIFO (Last In, First Out).

---

3. Queue Using Array

File: "03_Queue_Using_Array.cpp"

Implementation of a Linear Queue using an Array.

Operations

- Enqueue – Insert an element.
- Dequeue – Remove an element.
- Display – Show queue elements.

Sample Input

1
10
1
20
1
30
3
2
3
1
40
3
4

Expected Output

Queue elements: 10 20 30

Deleted element: 10

Queue elements: 20 30

Queue elements: 20 30 40

Program ended.

Concept: FIFO (First In, First Out).

---

4. Reverse a Linked List Using Stack

File: "04_Reverse_Linked_List_Using_Stack.cpp"

Reverses a Singly Linked List using Stack logic.

Implementation Steps

1. Create a Singly Linked List.
2. Push the node values into a Stack.
3. Pop the values from the Stack.
4. Update the Linked List with the popped values.
5. Display the reversed Linked List.

Sample Input

Enter number of nodes: 4

Enter value: 10
Enter value: 20
Enter value: 30
Enter value: 40

Expected Output

Original Linked List:
10 -> 20 -> 30 -> 40 -> NULL

Linked List reversed successfully!

Reversed Linked List:
40 -> 30 -> 20 -> 10 -> NULL

Concept: Stack application and LIFO principle.

---

Mini Project

5. Undo-Redo Text Editor Simulation

File: "05_Undo_Redo_Text_Editor.cpp"

A simple text editor simulation demonstrating the practical application of Stack data structures.

Features

- Add text.
- Undo the previous text operation.
- Redo the undone operation.
- Display the current text.

Implementation

- Undo Stack stores previous text versions.
- Redo Stack stores undone text versions.
- Stack operations manage the editing history.

Sample Input

1
Hello
1
World
4
2
4
3
4
5

Expected Output

Text added successfully!
Text added successfully!

Current Text: HelloWorld

Undo successful!

Current Text: Hello

Redo successful!

Current Text: HelloWorld

Exiting Text Editor...

Concept: Two Stacks, LIFO, Undo and Redo operations.



Learning Outcomes

Through these assignments and mini-project, I practiced:

- Understanding pointers and linked lists.
- Implementing Stack operations.
- Understanding Queue operations.
- Applying LIFO and FIFO principles.
- Using dynamic memory allocation.
- Applying Stack concepts in practical applications.
- Understanding Undo and Redo functionality.

---

Project Information

Program: B.Tech – Artificial Intelligence and Data Science

Learning Area: Data Structures and Algorithms

Week: 02

Topic: Linked List, Stack & Queue

Programming Language: C++

Project Type: Assignments and Mini Project

---

This repository represents my continuous learning and practical implementation of Data Structures and Algorithms using C++.
