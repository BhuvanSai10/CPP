#include "LinkedList.h"
#include <iostream>

int middleElement(Node* head){
    Node* sp = head;
    Node* fp = head;

    while(fp!=NULL && fp->next!=NULL){
        sp = sp->next;
        fp = fp->next->next;
    }

    return sp->data;
}

int main(){
    LinkedList list;

    list.insertAtFirst(1);
    list.insertAtEnd(2);
    list.insertAtEnd(3);
    list.insertAtEnd(4);
    list.insertAtEnd(5);
    list.insertAtEnd(6);

    list.display(list.head);

    cout<<middleElement(list.head);
}