#include<iostream>
#include<string>
using namespace std;

int main(){
    string n="ias";
    
    int i=0;
    int j=n.length()-1;
    while(i<j){
        char temp=n[i];
        n[i]=n[j];
        n[j]=temp;
        i++;
        j--;
    }
    cout<<n;
    return 0;
}