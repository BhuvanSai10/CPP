#include<iostream>
#include<vector>

using namespace std;

vector<int> rearrange(vector<int> arr){
    vector<int> result(arr.size());
    int posIdx = 0;
    int negIdx = 1;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i]>0)
        {
            result[posIdx] = arr[i];
            posIdx = posIdx + 2;
        }else{
            result[negIdx] = arr[i];
            negIdx = negIdx + 2;
        }
    }
    return result;
}

int main(){
    vector<int> arr = {1,2,-1,3,-2};
    vector<int> result = rearrange(arr);

    for(int ele: result){
        cout<<ele<<" ";
    }
}