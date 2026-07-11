#include "LinkedList.h"

int lengthOfList(Node* head){
    int len = 0;
    Node* temp = head;

    while (temp!=NULL)
    {
        temp = temp->next;
        len++;
    }
    return len;
}

void deleteNNodeFromEnd(Node* head, int n){
    Node* curr = head;
    int pos = lengthOfList(head) - n - 1;
    while (pos>0)
    {   
        curr = curr->next;
        pos--;
    }
    Node* nodeToDelete = curr->next;
    curr->next = nodeToDelete->next;

    delete nodeToDelete;
}

int main(){
    LinkedList list;

    list.insertAtFirst(1);
    list.insertAtEnd(2);
    list.insertAtEnd(3);
    list.insertAtEnd(4);
    list.insertAtEnd(5);

    list.display(list.head);

    deleteNNodeFromEnd(list.head,0);

    list.display(list.head);
}