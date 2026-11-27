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

int countNodes(Node* root){
    if(!root) return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

bool isComplete(Node* root, int idx, int total){
    if(!root) return true;

    if(idx >= total) return false;

    return isComplete(root->left, 2*idx+1, total) && isComplete(root->right, 2*idx+2, total);
}

bool isHeap(Node* root){
    if(!root) return true;

    if(root->left && root->left->data > root->data) return false;
    if(root->right && root->right->data > root->data) return false;

    int total = countNodes(root);

    return isComplete(root, 0, total) && isHeap(root->left) && isHeap(root->right);
}

int main(){
    vector<int> preorder = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, 7, -1, -1, 8, -1, -1};
    // preorder = {97, 46, 12, 6, -1, -1, 9, -1, -1, 3, -1, -1, 37, 7, -1, -1, 31, -1, -1};

    Node* root = binaryTree(preorder);

    if(isHeap(root)){
        cout<<"Input binary tree is a max-Heap"<<endl;
    }else{
        cout<<"Input binary tree is not a max-Heap"<<endl;
    }

    return 0;
}