#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = nullptr;
    }
};
                
class LinkedList{
    public: 
        Node* head;
        LinkedList(){
            head = nullptr;
        }

        void insertAtEnd(int data){
            Node* newNode = new Node(data);
            if(!head){
                head = newNode;
                return;
            }

            Node* temp = head;
            while(temp->next){
                temp = temp->next;
            }

            temp->next = newNode;
        }

        void insertAtFirst(int data){
            Node* newNode = new Node(data);
    
            newNode->next = head;
            head = newNode;
        }

        void insertAtAnyPosition(int data,int pos){
            if (pos <= 0) {
                cout << "Invalid Position\n";
                return;
            }
            Node* newNode = new Node(data);

            if (pos==1)
            {
                newNode->next = head;
                head = newNode;
                return;
            }

            Node* temp = head;
            for (int i = 1; temp!=NULL && i < pos-1; i++)
            {
                temp = temp->next;
            }
            if (temp==NULL)
            {
                cout<<"Invalid position";
                delete newNode;
                return;
            }
            newNode->next = temp->next;
            temp->next = newNode;
        }

        void deleteAtBeginning(){
            if (!head)
            {
                cout<<"List is empty nothing to delete";
                return;
            }

            Node* temp = head;
            head = head->next;
            
            delete temp;
        }

        void deleteAtEnd(){
            if (!head)
            {
                cout<<"List is empty nothing to delete";
                return;
            }
            if (!head->next){
                delete head;
                head = nullptr;
                return;
            }
            
            Node* temp = head;
            while (temp->next->next)
            {
                temp = temp->next;
            }
            
            delete temp->next;
            temp->next = nullptr;
            
        }

        void deleteAtAnyPostion(int pos){
            if (!head)
            {
                cout<<"List is empty nothing to delete";
            }
            if (pos == 1)
            {
                Node* temp = head;
                head = head->next;
                delete temp;
                return;
            }

            Node* temp = head;
            for (int i = 1; i < pos-1; i++)
            {
                temp = temp->next;
            }

            if (temp==NULL || temp->next ==NULL)
            {
                cout << "Position out of range\n";
                return;
            }

            Node* nodeToDelete = temp->next;
            temp->next = nodeToDelete->next;
            delete nodeToDelete;
        }

        void display(Node* head){
            if (head == NULL)
            {
                cout<<"List is Empty";
                return;
            }
            Node* temp = head;
            while (temp!=NULL)
            {
                cout<<temp->data<<"->";
                temp = temp->next;
            }
            cout<<"null"<<endl;
        }
};

#endif