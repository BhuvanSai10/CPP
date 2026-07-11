#include<iostream>
#include<algorithm>

using namespace std;

int main(){
    string sentence = "i am bhuvan sai";

    int start = 0;
    for (int i = 0; i <= sentence.length(); i++)
    {
        if (sentence[i]==' ' || i==sentence.length())
        {
            reverse(sentence.begin()+start, sentence.begin()+i);
            start = i + 1;
        }
    }

    cout<<sentence;

    return 0;
    
}