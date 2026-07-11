#include "LinkedList.h"
#include<iostream>

bool detectLoop(Node* head){
    Node* slow = head;
    Node* fast = head;

    while (fast!=NULL || fast->next!=NULL)
    {   
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            return true;
        }
    }
    return false;
}

int main(){
    Node* head = new Node(1);


    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    head->next->next->next->next->next = head->next->next;

   if(detectLoop(head))
        cout << "Loop Detected";
    else
        cout << "No Loop";
    return 0;
}
