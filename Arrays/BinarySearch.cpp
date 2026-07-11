#include <iostream>
using namespace std;

bool binarySearch(int arr[], int n, int key)
{
    int left = 0;
    int right = n - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key)
            return true;

        else if (key < arr[mid])
            right = mid - 1;

        else
            left = mid + 1;
    }

    return false;
}

int main()
{
    int arr[] = {1,2,3,4,5,6};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << binarySearch(arr, n, 5);
}