#include<iostream>
#include<queue>

using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void inorder(Node* root){
    if (root == nullptr)
    {
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void preorder(Node* root){
    if (root == nullptr)
    {
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root){
    if (root == nullptr)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

void levelOrder(Node* root){
    if (root == nullptr)
    {
        cout<<"Tree is empty";
        return;
    }
    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node* curr = q.front();
        q.pop();

        cout<<curr->data<<" ";
        if (curr->left!=nullptr)
        {
            q.push(curr->left);
        }
        if(curr->right!=nullptr){
            q.push(curr->right);
        }
    }
}

int countNodes(Node* root)
{
    if(root == nullptr)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int sum(Node* root)
{
    if(root == nullptr)
        return 0;

    return root->data + sum(root->left) + sum(root->right);
}

int height(Node* root)
{
    if(root == nullptr)
        return 0;

    return 1 + max(height(root->left), height(root->right));
}

bool search(Node* root, int key)
{
    if(root == nullptr)
        return false;

    if(root->data == key)
        return true;

    return search(root->left, key) || search(root->right, key);
}

int main() {

    Node* root = new Node(10);

    root->left = new Node(20);
    root->right = new Node(30);

    root->left->left = new Node(40);
    root->left->right = new Node(50);

    root->right->left = new Node(60);
    root->right->right = new Node(70);

}