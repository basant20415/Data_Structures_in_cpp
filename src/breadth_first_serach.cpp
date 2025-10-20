#include<bits/stdc++.h>
using namespace std;
class node{
public:
int item;
node* left;
node *right;
node(int val):item(val),left(nullptr),right(nullptr){}
};

class binary_tree{
public:
node *root;
binary_tree(){
    root=nullptr;
};

node* create_node(int val){
    return new node(val);
}

void level_order(node *root){
if(root==nullptr)return;
queue<node*>q;
q.push(root);
while(!q.empty()){
    node* curr=q.front();
    cout<<curr->item;
    
    if(curr->left!=nullptr)q.push(curr->left);
    if(curr->right!=nullptr)q.push(curr->right);
    q.pop();
}

}

};
int main(){


binary_tree tree;
tree.root=tree.create_node(1);

tree.root->left=tree.create_node(2);
tree.root->right=tree.create_node(3);
tree.root->left->left=tree.create_node(4);
tree.root->left->right=tree.create_node(5);
tree.level_order(tree.root);


}