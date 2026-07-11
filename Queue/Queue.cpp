#include<iostream>

using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = nullptr;
    }
};

class Queue{
    private:
    Node* front;
    Node* rear;
    public:
    Queue(){
        front = nullptr;
        rear = nullptr;
    }
    bool isEmpty(){
        return front == nullptr;
    }
    void enqueue(int value){
        Node* newNode = new Node(value);
        if (isEmpty())
        {
            front = rear = newNode;
            return;
        }
        rear->next = newNode;
        rear = newNode;
    }
    void dequeue(){
        if (isEmpty())
        {
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        delete temp;
        if(front == nullptr)
            rear = nullptr;
    }
    int getFront()
    {
        if(isEmpty())
            return -1;

        return front->data;
    }
    void display(){
        if (isEmpty())
        {
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* temp = front;
        while (temp!=nullptr)
        {
            cout<<temp->data<<" ";
            temp = temp->next;
            
        }
        cout<<endl;
    }

};
int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.dequeue();

    q.display();
}