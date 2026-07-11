#include<iostream>
#include<vector>

using namespace std;

int maxConsecutiveOnes(vector<int> arr){
    int maxLen = 0;
    int len = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == 1)
        {
            len++;
        }else{
            maxLen = max(maxLen,len);
            len = 0;
        }
    }
    maxLen = max(maxLen, len);

    return maxLen;
}

int main(){
    vector<int> arr = {1,0,1,1,1,2,3,1,1,1,1,1,0,1};
    cout<<maxConsecutiveOnes(arr);
}