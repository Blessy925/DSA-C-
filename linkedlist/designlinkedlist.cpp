
#include <iostream>
using namespace std;

class MyLinkedList {
    struct Node {
        int val;
        Node* next;
//constructor node the intialize the values
        Node(int x) {
            val = x;
            next = NULL;
        }
    };

    Node* head;

public:
    MyLinkedList() {
        head = NULL;
    }
     // to find function
    int get(int index) {
        Node* temp = head;

        for (int i = 0; temp != NULL; i++) {
            if (i == index)
                return temp->val;

            temp = temp->next;
        }

        return -1;
    }
     //node added at head
    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }
    //node added at tail
    void addAtTail(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    void addAtIndex(int index, int val) {
        if (index == 0) {
            addAtHead(val);
            return;
        }

        Node* temp = head;

        for (int i = 0; temp != NULL && i < index - 1; i++) {
            temp = temp->next;
        }

        if (temp == NULL)
            return;

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }
    //to delete node at index
    void deleteAtIndex(int index) {
        if (head == NULL)
            return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;

        for (int i = 0; temp != NULL && i < index - 1; i++) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL)
            return;

        Node* del = temp->next;
        temp->next = del->next;
        delete del;
    }

    void display() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->val << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    MyLinkedList() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    MyLinkedList obj;

    obj.addAtHead(1);
    obj.addAtTail(3);
    obj.addAtIndex(1, 2);

    cout << obj.get(1) << endl;

    obj.display();

    obj.deleteAtIndex(1);

    obj.display();

    return 0;
}
