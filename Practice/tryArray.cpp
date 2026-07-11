#include<iostream>

using namespace std;

void printArr(int arr[],int n){

}

int main(){
    int arr[] = {1,2,3};
    arr[3] = 10;
    arr[4] = 1009;

    cout<<arr[0]<<endl;
    cout<<arr[1]<<endl;
    cout<<arr[2]<<endl;
    cout<<arr[3]<<endl;
    cout<<arr[4]<<endl;
    //cout<< arr[3];

    int n = sizeof(arr)/sizeof(arr[0]);
    cout<< n;



    return 0;
}