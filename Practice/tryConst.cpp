#include<iostream>
using namespace std;

class Test {
    int x;
    mutable int y; 
    public:
    int get() const {
        //x = 20;     not allowed
        
        y = 20;     // allowed cuz y is mutable

        int a = 20;
        a = 30;

        return x;
    }

    void display(const int a){
        cout<<a;
    }

    void display(const int& a){
        cout<<a;
    }
};


int main(){
    int a = 10 , b = 20;
    //pointer to const data
    int const* val = &a; //     => const int* val = &a;
    cout<<*val<<endl;

    //*val = 40;    not allowed
    val = &b;
    cout<<*val;

    //const pointer
    int* const num = &a;    
    //num = &b;     not allowed
    *num = 40;

    const int* const data = &a;
    //data = &b;    not allowed
    //*data = 40;   not allowed


    const int arr[] = {1,2,3};
    //arr[0] = 100;     not allowed


    int n;
    cin>>n;

    const int var = n;

    return 0;
}

/*
int* ptr;
int * ptr;
int *ptr;

*/