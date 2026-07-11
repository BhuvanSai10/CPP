#include<iostream>
#include<unordered_map>
#include<string>
#include<vector>

using namespace std;

unordered_map<string,vector<string>> graph;

int main(){
    graph["root"] = {"Documents","Pictures"};
    graph["Documents"] = {"resume.pdf"};
    graph["Pictures"] = {"bhuvan.jpg","mukunda.jpg"};

    for(auto& floder: graph){
        cout<<floder.first<<" -> ";
        for(auto& file : floder.second){
            cout<< file<<" ";
        }
        cout<<endl;
    }
    return 0;
}