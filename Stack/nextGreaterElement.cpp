#include <iostream>
#include <stack>
#include <vector>

using namespace std;

vector<int> nextGreater(int arr[], int n)
{
    stack<int> st;
    vector<int> ans(n);

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top() <= arr[i])
        {
            st.pop();
        }

        if (st.empty())
            ans[i] = -1;
        else
            ans[i] = st.top();

        st.push(arr[i]);
    }

    return ans;
}

int main()
{
    int arr[] = {4, 5, 2, 10, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector<int> ans = nextGreater(arr, n);

    for (int num : ans)
    {
        cout << num << " ";
    }

    return 0;
}