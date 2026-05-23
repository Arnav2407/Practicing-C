#include <iostream>
#include <cstdlib> 
using namespace std;

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;

void add_at_end(int n) {
    struct node* newNode = (struct node*) malloc(sizeof(struct node));
    newNode->data = n;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;  
    } else {
        struct node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}


void display() {
    struct node* ptr = head;
    cout << "Elements of linked list: ";
    while (ptr != NULL) {
        cout << ptr->data << " -> ";
        ptr = ptr->next;
    }
    cout << "NULL" << endl;
}

int main() {
    int n, value;
    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value for node " << i + 1 << ": ";
        cin >> value;
        add_at_end(value);
    }

    display();

    return 0;
}