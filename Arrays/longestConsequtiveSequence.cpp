#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>

using namespace std;

int longestConsequtiveSequence(vector<int> nums){
    sort(nums.begin(),nums.end());

    int lastSmaller = INT_MIN;

    int longest = 1;
    int count = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i]-1==lastSmaller)
        {
            lastSmaller = nums[i];
            count++;
        }else if(nums[i]!=lastSmaller){
            count = 1;
            lastSmaller = nums[i];
        }
        longest = max(longest,count);
    }

    return longest;
}

int main(){
    vector<int> nums = {100, 4, 200, 1, 3, 2};

    cout<<longestConsequtiveSequence(nums);

    return 0;
}