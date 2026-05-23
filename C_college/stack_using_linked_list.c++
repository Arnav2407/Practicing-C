#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *next;
};

Node *top = NULL;

void push(int data) {
    Node *newnode = new Node();
    newnode->data = data;
    newnode->next = top;
    top = newnode;
}

int pop() {
    if (top == NULL) {
        cout << "Underflow" << endl;
        return -1;
    } else {
        int val = top->data;
        cout << "Popped element: " << val << endl;
        Node *temp = top;
        top = top->next;
        delete temp;
        return val;
    }
}

void display() {
    if (top == NULL) {
        cout << "Stack is empty" << endl;
        return;
    }
    Node *ptr = top;
    cout << "Stack elements: ";
    while (ptr != NULL) {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
    cout << endl;
}

int main() {
    int ch, val;
    cout << "1. Push data" << endl;
    cout << "2. Pop from stack" << endl;
    cout << "3. Display stack" << endl;
    cout << "4. Exit" << endl;

    do {
        cout << "\nEnter your choice: ";
        cin >> ch;
        switch (ch) {
            case 1: {
                cout << "Enter data to push: ";
                cin >> val;
                push(val);
                break;
            }
            case 2: {
                pop();
                break;
            }
            case 3: {
                display();
                break;
            }
            case 4: {
                cout << "Exiting..." << endl;
                break;
            }
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (ch != 4);

    return 0;
}