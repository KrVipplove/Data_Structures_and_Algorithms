#include <iostream>
#include <vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int x){
        data = x;
        left = right = nullptr;
    }
};

static int idx = -1;
Node* binaryTree(vector<int>& preorder){
    idx++;

    if(idx >= preorder.size() || preorder[idx] == -1){
        return nullptr;
    }

    Node* temp = new Node(preorder[idx]);
    temp->left = binaryTree(preorder);
    temp->right = binaryTree(preorder);

    return temp;
}

void printPreorder(Node* root){
    if(!root) return;

    cout<<root->data<<" ";
    printPreorder(root->left);
    printPreorder(root->right);
}

void inorderTraversal(Node* root, vector<int>& inorder){
    if(!root) return;

    inorderTraversal(root->left, inorder);
    inorder.push_back(root->data);
    inorderTraversal(root->right, inorder);
}

void helper(Node* root, vector<int>& inorder, int& idx){
    if(!root) return;

    helper(root->left, inorder, idx);
    helper(root->right, inorder, idx);
    root->data = inorder[idx++];
}

int main(){
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, 7, -1, -1, 8, -1, -1};

    Node* root = binaryTree(preorder);

    cout<<"Preorder of created binary tree: ";
    printPreorder(root);
    cout<<endl;

    vector<int> inorder;
    inorderTraversal(root, inorder);

    int idx = 0;
    helper(root, inorder, idx);

    cout<<"Preorder of special binary tree: ";
    printPreorder(root);

    return 0;
}