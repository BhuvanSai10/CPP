#include"LinkedList.h"
#include<iostream>

using namespace std;

Node* removeDuplicates(Node* head){
    if (head==nullptr || head->next==nullptr)
    {
        return head;
    }

    Node* prev = head;
    Node* curr = head->next;

    while (curr!=nullptr){
        if (curr->data == prev->data)
        {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
            prev->next = curr;
        }else{
            prev = curr;
            curr = curr->next;
        }
    }

    return head;
}

int main(){
    LinkedList list;

    list.insertAtFirst(1);
    list.insertAtEnd(1);
    list.insertAtEnd(1);
    list.insertAtEnd(2);
    list.insertAtEnd(2);
    list.insertAtEnd(3);
    list.insertAtEnd(4);
    list.insertAtEnd(5);
    list.insertAtEnd(5);

    list.display(list.head);

    list.display(removeDuplicates(list.head));

    return 0;
}