#include<iostream>

using namespace std;

class Base{
    public:
    int num;
    int* arr;

    Base(){
        arr = new int[7];
        cout<<"Base Constructer"<<endl;
    }

    ~Base(){
        delete[] arr;
        cout<<"Base Destructer"<<endl;
    }

    void show(){
        cout<<"Base Show"<<endl;
    }
};

class Derived : public Base{
    public:
    Derived(){
        cout<<"Derived Constructer"<<endl;
    }

    ~Derived(){
        cout<<"Derived Destructer"<<endl;
    }
    virtual void show(){
        cout<<"Derived Show"<<endl;
    }
};

class MultiDerived : public Derived{
    public:
    MultiDerived(){
        cout<<"MultiDerived Constructer"<<endl;
    }
    ~MultiDerived(){
        cout<<"MulitDerived Destructer"<<endl;
    }
    void show(){
        cout<<"MultiDerived Show"<<endl;
    }
};

int main(){

    Base* b1=new MultiDerived();
    b1->show();
    delete b1;
    return 0;
}