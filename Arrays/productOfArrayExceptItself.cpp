#include<iostream>

using namespace std;

int findProduct(int arr[],int n, int idx){
    int product = 1;
    for (int i = 0; i < n ; i++)
    {
        if (i != idx)
        {
            product*=arr[i];
        }
    }
    return product;
}

int main(){
    int arr[] = {1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);

    int* result = new int[n];

    for(int i = 0 ; i<n ; i++){
        result[i] = findProduct(arr,n,i);
    }

    for (int i = 0; i < n; i++)
    {
        cout<< result[i] << " ";
    }
    
    return 0;
}