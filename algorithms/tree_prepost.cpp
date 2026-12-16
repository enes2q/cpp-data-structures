#include <iostream>
using namespace std;

struct node{
    int data;
    struct node* left;
    struct node* right;
};

struct node* newNode(int data){
    struct node* node = new struct node;
    node->data= data;
    node->left = NULL;
    node-> right = NULL;
    return (node);
}
void inorder(struct node* node){
    if(node==NULL)
        return;
    inorder(node->left);
    cout<<node->data;
    inorder(node->right);

    
}
void postorder(struct node* node){
    if(node==NULL)
        return;
    
    postorder(node->left);
    postorder(node->right);
    cout<<node->data;
    
}
void preorder(struct node* node){
    if(node==NULL)
        return;
    cout<<node->data;
    preorder(node->left);
    preorder(node->right);

    
}

int main(){
    struct node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    cout<<"\n InorderTraversal is :", inorder(root);
    cout<<"\n PreorderTraversal is :", preorder(root);
    cout<<"\n PostorderTraversal is :", postorder(root);
    return 0;
}