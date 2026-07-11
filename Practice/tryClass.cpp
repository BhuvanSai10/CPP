#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
    string name;
    int rollNo;

    Student(){
        name = "Bhuvan";
        rollNo = 21;
    }

    Student(string name, int rollNo){
        this->name = name;
        this->rollNo = rollNo;
    }

    void display(){
        cout<<name<<endl;
        cout<<rollNo;
    }
};

int main(){
    Student s("Mukunda",20);

    s.display();

    return 0;
}