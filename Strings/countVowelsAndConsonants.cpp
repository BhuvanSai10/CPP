#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    cout << "Enter string: ";
    getline(cin,s);

    int vowelCount = 0;
    int consonantCount = 0;

    for (int i = 0; i < s.length(); i++)
    {
        char ch = tolower(s[i]);

        if (ch>='a' && ch<='z')
        {
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowelCount++;
            }else{
                consonantCount++;
            }
        }
    }

    cout<<"Vowels = "<<vowelCount<<endl;
    cout<<"Consonants = "<<consonantCount;

}