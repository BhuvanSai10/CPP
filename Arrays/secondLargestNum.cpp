#include <iostream>
#include <climits>

using namespace std;

int main(){
    int nums[] = {2,2,2,2,2,2};

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < sizeof(nums)/sizeof(nums[0]) ; i++)
    {
        if (nums[i] > largest)
        {
            secondLargest = largest;
            largest = nums[i];
        }
        else if(nums[i]>secondLargest && nums[i]!=largest){
            secondLargest = nums[i];
        }
    }
    if (secondLargest==INT_MIN)
    {
        cout<<"Second largest doesnt exist";
        return -1;
    }
    cout<<"Second Largest = "<<secondLargest;
    return secondLargest;
    
}