#include<iostream>
using namespace std;

class Base{
    public:
    Base(){
        cout<<"Base"<<endl;
    }
    virtual ~Base(){
        cout<<"Base Destructer"<<endl;
    }
    /*virtual void show(){
        cout<<"Base Show"<<endl;
    }*/
    virtual void display() = 0;     //pure virtual function
    virtual void show(int x = 10) {
        cout << x << endl;
    }
};
class Derived : public Base{
    public:
    Derived(){
        cout<<"Derived"<<endl;
    }
    ~Derived(){
        cout<<"Derived Destructer"<<endl;
    }
    /*void show(){
        cout<<"Derived Show"<<endl;
    }*/
    void display(){
        cout<<"Display"<<endl;
    }
    void show(int x = 20) override {
        cout << x<< endl;
    }
};

int main(){
    Derived d;

    //Base* b = new Derived();
    //delete b;

    //Derived d;
    //d.show();

    /*Base* b = new Derived();
    b->show();
    b->display();*/

    return 0;
}
