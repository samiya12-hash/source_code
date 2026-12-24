#include <bits/stdc++.h>
using namespace std;

struct Node{
    char data;
    struct Node *left;
    struct Node *right;
};
struct Node *createNode(char value)
{
    struct Node *n = malloc(sizeof(struct Node));
    n->data = value;
    n->left = n->right = NULL;
    return n;
}
void inorder(struct Node *root)
{
    if(root==NULL)return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(struct Node *root)
{
    if(root==NULL)return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct Node *root)
{
    if(root==NULL)return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
int main(void) {
    struct Node *root = createNode('A');
    root->left = createNode('B');
    root->right = createNode('C');
    root->left->left = createNode('D');
    root->left->right = createNode('E');
    root->right->right = createNode('F');
}
