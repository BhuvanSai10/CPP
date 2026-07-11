#include<iostream>

using namespace std;

class Test{
    private:
    static int value;
    public:
    int num;
    Test(){
        value++;
        num++;
    }

    static void show(){
        cout<<value;
        //cout<<num;
    }
};

int Test::value = 0;

int main(){
    Test t1,t2,t3;
    //cout<<Test::value<<endl;
    t1.show();

    return 0;
}