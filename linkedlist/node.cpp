#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data1) { // constructor
        data = data1;
        next = NULL;
    }
};

int main() {
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);

   Node* temp = head;

   while(temp != NULL){
    cout << temp->data = data;
    temp = Node->next;
   }

    return 0;
}
