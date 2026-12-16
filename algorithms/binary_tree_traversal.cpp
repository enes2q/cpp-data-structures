#include <iostream>
using namespace std;

struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* newNode(int data){
    struct node* node = new struct node;
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return (node);
}
void inorder(struct node* node){
    if(node==NULL)
        return;
    inorder(node->left);
    cout<<node->data;
    inorder(node->right);
}
void preorder(struct node* node){
    if(node==NULL)
        return;
    cout<<node->data;
    preorder(node->left);
    preorder(node->right);

}
void postorder(struct node* node){
    if(node==NULL)
        return;
    postorder(node->left);
    postorder(node->right);
    cout<<node->data;
}

int main(){
    struct node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root ->left->right = newNode(5);
    cout<<"Inorder: ",inorder(root);
    cout<<"Postorder: ",postorder(root);
    cout<<"Preorder: ",preorder(root);
    return 0;
}




