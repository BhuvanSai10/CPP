#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    int count[26] = {0};
    string result = "";

    for(int i = 0; i < s.length(); i++) {
        if(count[s[i] - 'a'] == 0) {
            result += s[i];
            count[s[i] - 'a']++;
        }
    }

    cout << "After removing duplicates: " << result;

    return 0;
}