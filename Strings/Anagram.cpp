#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string s1 = "listen";
    string s2 = "slient";

    if(s1.length() != s2.length()) {
        cout << "Not Anagrams";
        return 0;
    }

    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());

    if(s1 == s2)
        cout << "Strings are Anagrams";
    else
        cout << "Not Anagrams";

    return 0;
}