#include<iostream>
#include<string>

using namespace std;

int main(){
    string s = "aaabbccaac";

    int count = 1;
    string result = "";
    for (int i = 1; i < s.length(); i++)
    {
        if (s[i]==s[i-1])
        {
            count++;
        }else{
            result = result + s[i-1];
            result = result + to_string(count);
            count = 1;
        }
    }

    cout<<result;
    
}