#include "LinkedList.h"

int main(){
    LinkedList list;

    list.insertAtFirst(1);
    list.insertAtEnd(2);
    list.insertAtEnd(3);
    list.insertAtEnd(4);
    list.insertAtEnd(5);

    list.display(list.head);

    list.insertAtFirst(6);

    list.display(list.head);

    list.deleteAtBeginning();

    list.display(list.head);

    list.deleteAtEnd();

    list.display(list.head);

    list.deleteAtAnyPostion(2);

    list.display(list.head);

    list.insertAtAnyPosition(2,2);

    list.display(list.head);
}