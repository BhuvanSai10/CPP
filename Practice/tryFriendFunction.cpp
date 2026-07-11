#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    int phnNo;

    public:
    string name;
    int rollNo;

    Student(){
        name = "Mukunda";
        rollNo = 21;
    }
    Student(string name , int rollNo , int phnNo){
        this->name = name;
        this->rollNo = rollNo;
        this->phnNo = phnNo;
    }

    friend void show(Student s);
};

void show(Student s1){
    cout<<s1.phnNo;
}

class VITStudent : public Student{
    public:
    string regNo;

    VITStudent(string name, int rollNo , int phnNo,string regNo) : Student(name,rollNo,phnNo){
        this->regNo = regNo;
    }

};

int main(){

    Student s("Bhuvan",20,93726374);

    show(s);
}