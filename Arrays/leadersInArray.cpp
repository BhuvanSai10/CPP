#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<int> getLeaders(vector<int> arr){
    if (arr.empty())
    {
        return {};
    }
    vector<int> result;

    result.push_back(arr.back());

    int rightMax = arr.back();

    for (int i = arr.size()-2; i >= 0; i--)
    {
        if (arr[i]>rightMax)
        {
            result.push_back(arr[i]);
            rightMax = arr[i];
        }
    }
    reverse(result.begin(), result.end());
    return result;
}

int main(){
    vector<int> arr = {4, 7, 1, 0};

    vector<int> result = getLeaders(arr);

    for (int lead : result)
    {
        cout<<lead<<" ";
    }
    
    return 0;
}