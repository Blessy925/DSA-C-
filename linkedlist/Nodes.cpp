
#include<bits/stdc++.h>
using namespace std;

// Creating Node class
class Node {
public:
    int data;
    Node* next;

    Node(int data1) {
        data = data1;
        next = NULL;
    }
};

int main() {

    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    // Creating linked list
    for(int i = 0; i < n; i++) {

        int x;
        cout << "Enter data: ";
        cin >> x;

        Node* newNode = new Node(x);

        if(head == NULL) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Traversal and printing
    Node* temp = head;

    cout << "Linked List: ";

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}


