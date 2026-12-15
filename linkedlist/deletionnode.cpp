
#include<bits/stdc++.h>
using namespace std;

// Node class
class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

//delete node
void deleteHead(Node* &head) {
    if(head == NULL) return;

    Node* temp = head;
    head = head->next;

    delete temp;
}

//print list
void printList(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {

    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    
    for(int i = 0; i < n; i++) {
        int x;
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

    cout << "Before deletion: ";
    printList(head);

   
    deleteHead(head);

    cout << "\nAfter deletion: ";
    printList(head);

    
    while(head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
