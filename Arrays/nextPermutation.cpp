#include <bits/stdc++.h>
#include<vector>

using namespace std;

void nextPermutation(vector<int>& arr){
    int index = -1;

    for (int i = arr.size()-2; i >= 0; i-- )
    {
        if (arr[i]<arr[i+1])
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        reverse(arr.begin(),arr.end());
        return;
    }

    for (int i = arr.size()-1; i > index; i-- )
    {
        if(arr[i]>arr[index]){
            swap(arr[index],arr[i]);
            break;
        }
    }

    reverse(arr.begin() + index + 1, arr.end());
}

int main(){
    vector<int> arr = {2,1,5,4,3,0,0};
    
    nextPermutation(arr);

    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;

}