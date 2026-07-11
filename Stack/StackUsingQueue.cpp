#include<iostream>
#include<queue>

using namespace std;

class Stack{
    public:
    queue<int> q1,q2;

    bool isEmpty(){
        return q1.empty();
    }

    void push(int value){
        q2.push(value);

        while (!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1,q2);
    }

    void pop(){
        if (isEmpty())
        {
            cout<<"Stack is empty";
        }
        q1.pop();
    }
    
    int top() {
        if (q1.empty())
            return -1;

        return q1.front();
    }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    cout << s.top() << endl;

    s.pop();

    cout << s.top() << endl;

    return 0;
}