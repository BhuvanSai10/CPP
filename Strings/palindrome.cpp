#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    cout << "Enter string: ";
    getline(cin,s);

    int start = 0;
    int end = s.length() - 1;

    while(start<end){
        if (s[start++]!=s[end--])
        {
            cout<<"Not a Palindrome";
            return 0;
        }
    }
    cout<<"Palindrome";
    return 0;
}