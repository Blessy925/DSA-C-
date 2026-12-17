#include<bits/stdc++.h>

using namespace std;


class Node{
    int data;
    Node* next;

    //constructor

    Node(int val){
        data = val;
        next = NULL;
    }

};

class queue{
    Node* front;
    Node* rear;

    public:
        queue(){
            front = rear = NULL;
        }

        void add(int val){
            Node* newnode = new Node(val);

            if(rear == NULL){
                front = rear = newnode;
                return;

            }

            rear->next = newnode;
            rear = newnode;

        }
        bool offer(){
            Node* newnode = new Node(val);

            if(rear == NULL){
                front = rear = NULL;
                return;
            }
            else{
                rear->next = newnode;
                rear = newnode;
  
            }
            return true;

        }

        int poll(){

            if(front == NULL){
                return -1;
            }
            Node* temp = front;
            int val = temp->data;

            front = front->next;

            if(front == NULL){
                rear = NULL;
            }

            delete temp;
            return val;


        }

        int peek(){
            if(front == NULL){
                return -1;

            }

            return front->data;
        }







}