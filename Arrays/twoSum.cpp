#include<iostream>
#include <unordered_map>
#include<vector>
using namespace std;

vector<int> twoSum(int arr[], int n, int target){
    unordered_map<int,int> mp;

    for (int i = 0; i < n ; i++)
    {
        int needed = target - arr[i];

        if (mp.find(needed) != mp.end())
        {
            return {mp[needed], i};
        }

        mp[arr[i]] = i;
    }

    return {};
}

int main() {
    int arr[] = {2,5,7,10,3};
    int target = 9;
    int n = sizeof(arr)/sizeof(arr[0]);

    vector<int> indices = twoSum(arr, n, target);

    if (!indices.empty())
        cout << indices[0] << " " << indices[1];
    else
        cout << "No solution";
    

    // for (int i = 0; i < n; i++) {
    //     for (int j = i + 1; j < n; j++) {
    //         if (arr[i] + arr[j] == target) {
    //             cout << i << " " << j;
    //             return 0;
    //         }
    //     }
    // }

    // cout << "No pair found";


}