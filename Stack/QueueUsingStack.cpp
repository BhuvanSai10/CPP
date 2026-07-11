#include<iostream>
#include<stack>

using namespace std;

stack<int> s1;
stack<int> s2;

bool isEmpty(){
    return s1.empty();
}

int front(){
    while (!s1.empty())
    {
        s2.push(s1.top());
        s1.pop();
    }
    int front = s2.top();

    while (!s2.empty())
    {
        s1.push(s2.top());
        s2.pop();
    }

    return front;
}

void enqueue(int value){
    s1.push(value);
}

void dequeue(){
    while (!s1.empty())
    {
        s2.push(s1.top());
        s1.pop();
    }
    s2.pop();

    while (!s2.empty())
    {
        s1.push(s2.top());
        s2.pop();
    }
}

void display(){
    while (!s1.empty())
    {
        s2.push(s1.top());
        s1.pop();
    }

    while (!s2.empty())
    {
        s1.push(s2.top());
        s2.pop();
        cout<<s1.top()<<" ";
    }
    cout<<endl;
}

int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);

    display();
    cout<< front() << endl;

    dequeue();
    display();

    enqueue(5);
    display();
    dequeue();
    display();
    
    return 0;
}