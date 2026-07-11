#include<iostream>
#include<vector>

using namespace std;

int findMajorityElement(vector<int> arr){
    int element = 0;
    int count = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (count == 0)
        {
            element = arr[i];
            count = 1;
        }else if(element==arr[i]){
            count++;
        }else{
            count--;
        }
    }
    
    return element;
}

int main(){
    vector<int> arr = {7,1,0,7,7,7,0};

    cout<<findMajorityElement(arr);

}