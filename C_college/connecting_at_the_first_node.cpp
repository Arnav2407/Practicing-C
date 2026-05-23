#include <iostream>
using namespace std;

// Define a structure for the node
struct node {
    int num;
    struct node* next;
};

// Global head pointer
struct node* head = NULL;

// Function to insert a node at the beginning
void insert_start(int n) {
    // Create a new node using new
    struct node* newNode = new node;

    // Assign data
    newNode->num = n;
    newNode->next = NULL;

    // Update connections
    newNode->next = head;
    head = newNode;
}

// Function to display the linked list
void display() {
    struct node* temp = head;

    if (temp == NULL) {
        cout << "The linked list is empty." << endl;
        return;
    }

    cout << "Data in the linked list: ";
    while (temp != NULL) {
        cout << temp->num << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Main function
int main() {
    insert_start(3);
    insert_start(5);
    insert_start(7);

    cout << "Linked list after insertion:" << endl;
    display();

    return 0;
}