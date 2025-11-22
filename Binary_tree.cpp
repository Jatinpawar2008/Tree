#include<iostream>
#include<stdlib.h>
using namespace std;

struct node{
     int data;
    node *left, *right;
    };

node *createnode(int value){
      node* newnode = (node*)malloc(sizeof(node));
      newnode->data=value;
      newnode->left=NULL;
      newnode->right=NULL;
      return newnode;}

void inorder(node* root){
    if (root==NULL)
    return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);}

int main(){
     node* root=createnode(10);
     root->left=createnode(20);
     root->right=createnode(30);
     root->left->left=createnode(40);
     root->left->right=createnode(50);
     root->right->left=createnode(60);
     root->right->right=createnode(70);

cout<<"inorder traversal : ";
inorder(root);
cout<<"\n" ;

return 0;
}
