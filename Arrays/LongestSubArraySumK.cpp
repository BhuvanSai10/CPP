#include<iostream>
#include<vector>
#include<map>

using namespace std;

int longestSubArrayWithSumK(vector<int> arr,long long k){
    map<long long, int> preSumMap;
    long long sum = 0;
    int maxLen = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum = sum + arr[i];
        if (sum == k)
        {
            maxLen = max(maxLen,i+1);
        }
        long long rem = sum - k;
        if (preSumMap.find(rem)!=preSumMap.end())
        {
            int len = i - preSumMap[rem];
            maxLen = max(maxLen,len);
        }
        
        if (preSumMap.find(sum)==preSumMap.end())
        {
            preSumMap[sum] = i;
        }
    }
    return maxLen;
}

int longSubArrWithSumK(vector<int> arr,long long k){
    int left = 0,right = 0;
    int maxLen = 0;
    int sum = 0;

    while (right < arr.size())
    {
        sum = sum + arr[right];
        while (left<=right && sum>k)
        {
            sum = sum - arr[left];
            left++;
        }
        if (sum == k)
        {
            maxLen = max(maxLen,right-left+1);
        }
        right++;
    }
    return maxLen;
}

int main(){
    vector<int> arr= {1,2,3,1,1,0,1,1,4,2,3};

    cout<<longestSubArrayWithSumK(arr,3)<<endl;
    cout<<longSubArrWithSumK(arr,3);
    
    return 0;
}