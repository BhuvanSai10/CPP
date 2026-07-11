#include <iostream>
#include<string>
#include<vector>

using namespace std;

class Node{
    public:
    string name;
    bool isDirectory;
    vector<Node*> files;
    
    Node(string name,bool isDirectory){
        this->name = name;
        this->isDirectory = isDirectory;
    }
    
    void addFile(Node* file){
        files.push_back(file);
    }
};

void print(Node* root, int level){
    for (int i = 0; i < level; i++)
    {
        cout<<" ";
    }
    cout<<root->name<<endl;

    for (Node* file : root->files)
    {
        print(file,level+1);
    }
}

int main(){
    Node* root = new Node("root",true);

    Node* docs = new Node("Documents", true);
    Node* pics = new Node("Pictures", true);

    Node* resume = new Node("Resume.pdf", false);
    Node* notes = new Node("Notes.txt", false);
    Node* photo = new Node("Photo.jpg", false);

    root->addFile(docs);
    root->addFile(pics);

    docs->addFile(resume);
    docs->addFile(notes);

    pics->addFile(photo);

    print(root,0);

    return 0;
}