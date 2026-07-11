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

class Stack{
    Node* top;
    public:
    Stack(){
        top = nullptr;
    }
    bool isEmpty(){
        return top == nullptr;
    }
    void push(int value){
        Node* newNode = new Node(value);

        newNode->next = top;
        top = newNode;
    }
    void pop(){
        if(isEmpty())
        {
            cout << "Stack Empty\n";
            return;
        }
        Node* temp = top;
        top = top->next;

        delete temp;
    }
    int topValue(){
        if(isEmpty())
            return -1;
        return top->data;
    }
    void display(){
        Node* temp = top;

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
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.pop();

    s.display();
}