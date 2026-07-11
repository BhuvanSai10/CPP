#include<iostream>
using namespace std;

int main(){
    int a[] = {1,3,7};
    int b[] = {2,4,5,9};

    int i = 0,j = 0;

    int m = sizeof(a)/sizeof(a[0]);
    int n = sizeof(b)/sizeof(b[0]);

    int c[m+n];
    int k = 0; 
    while (i<m && j<n)
    {
        if (a[i]<=b[j])
        {
            c[k++] = a[i++];
        }else{
            c[k++] = b[j++];
        }
    }

    while (i<m)
    {
        c[k++] = a[i++];
    }
    while (j < n)
    {
        c[k++] = b[j++];
    }

    for (int x = 0; x < m+n; x++)
    {
        cout<<c[x]<<" ";
    }
    
}