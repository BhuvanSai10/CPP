#include "LinkedList.h"
#include<iostream>

Node* mergeList(Node* head1,Node* head2){
    Node* dummy = new Node(-1);
    Node* temp = dummy;
    while (head1!=nullptr && head2!=nullptr)
    {
        if (head1->data < head2->data)
        {
            temp->next = head1;
            head1 = head1->next;
        }else{
            temp->next = head2;
            head2 = head2->next;
        }

        temp = temp->next;
    }

    while (head1!=nullptr)
    {
        temp->next = head1;
        head1 = head1->next;
    }
    while (head2!=nullptr)
    {
        temp->next = head2;
        head2 = head2->next;
    }
    
    return dummy->next;
}


int main(){
    LinkedList list1,list2;

    list1.insertAtFirst(1);
    list2.insertAtEnd(2);
    list2.insertAtEnd(3);
    list1.insertAtEnd(4);
    list1.insertAtEnd(5);
    list2.insertAtEnd(6);

    list1.display(list1.head);
    list2.display(list2.head);

    Node* newhead = mergeList(list1.head,list2.head);
    list1.display(newhead);

}