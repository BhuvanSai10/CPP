#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

int subArraySum(int arr[],int n,int k){
    int count = 0;

    vector<int> preSum(n,0);
    preSum[0] = arr[0];
    for (int i = 1; i < n; i++)
    {
        preSum[i] = preSum[i-1] + arr[i];
    }

    unordered_map<int,int> mp;

    for (int i = 0; i < n; i++)
    {
        if (preSum[i] == k)
        {
            count++;
        }
        int val = preSum[i] - k;
        if (mp.find(val)!=mp.end())
        {
            count+= mp[val];
        }
        mp[preSum[i]]++;
    }
    
    return count;
    
}

int main(){
    int arr[] = {1,2,3,4};
    // int sum = 0;
    // int count = 0;
    int k = 3;
    int n = sizeof(arr)/sizeof(arr[0]);

    // for (int i = 0; i < n; i++)
    // {
    //     sum = 0; 
    //     for (int j = i; j < n; j++)
    //     {
    //         sum = sum + arr[j];
    //         if (sum == k)
    //         {
    //             count++;
    //         }
    //     }
    // }

    // cout<<count;
    cout<<subArraySum(arr,n,k);
    
    return 0;
}