#include<iostream>
using namespace std;

class A {
public:
    A(){
        cout<<"A Constructer"<<endl;
    }
    void show() {
        cout << "Class A" << endl;
    }
};

class B :virtual public A {
    public:
    B(){
        cout<<"B Constructer"<<endl;
    }
    void show(){
        cout<<"class B"<<endl;
    }
};
class C :virtual public A {
    public:
    C(){
        cout<<"C Constructer"<<endl;
    }
    void show(){
        cout<<"class C"<<endl;
    }
};

class D : public B, public C {
    public:
    D(){
        cout<<"D Constructer"<<endl;
    }
    void show(){
        cout<<"class D"<<endl;
    }
};

int main(){
    D d;
    d.show();

    return 0;
}
