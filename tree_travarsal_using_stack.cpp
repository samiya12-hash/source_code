#include <bits/stdc++.h>
using namespace std;

struct Node{
    char node;
    Node *left;
    Node *right;
    bool visited;
    Node(char value):info(value),left(nullptr),right(nullptr),visited(false){}
};
void inorder(Node *root)
{
    stack<Node*>s;
    Node *p = root;
    while(p!=nullptr || !s.empty())
    {
        while(p!=nullptr)
        {
            s.push(p);
            p = p->left;
        }
        if(!s.empty())
        {
            top = s.top();
            s.pop();
            cout<<top->info<<" ";
            p=p->right;
        }
    }
}
void preorder(Node* root)
{
    if(root==nullptr)return;
    stack<Node*>s;
    Node *p = root;
    while(!s.empty())
    {
        top = s.top();
        s.pop();
        if(p->right!=nullptr)s.push(p->right);
        if(p->left!=nullptr)s.push(p->left);
        cout<<p->info<<" ";
    }
}
void postorder(Node *root)
{
    if(root==nullptr)return;
    stack<Node*>s;
    Node *p = root;
    s.push(p);
    while(!s.empty())
    {
        top = s.top();
        if(top->left!=nullptr && !visited[top->left])
        {
            s.push(top->left);
        }
        if(top->right!=nullptr && !visited[top->right])
        {
            s.push(top->right);
        }
        else
        {
            s.pop();
            cout<<top->info<<" ";
            top->visited = true;
        }
    }
}
int main(void) {
    struct Node *root = createNode('A');
    root->left = createNode('B');
    root->right = createNode('C');
    root->left->left = createNode('D');
    root->left->right = createNode('E');
    root->right->right = createNode('F');
    inorder(root);
    cout<<endl;
    preorder(root);
    cout<<endl;
    
    

}
