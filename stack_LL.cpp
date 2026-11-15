#include <bits/stdc++.h>

using namespace std;

struct Node
{
    int data;
    Node *next;
};
Node *top = NULL;

void push(int val)
{
    Node *newnode = new Node();
    newnode->data = val;
    newnode->next = top;
    top = newnode;
}

void pop()
{
    if(top == NULL)
    {
        cout << "Stack is empty" << endl;
        return;
    }
    Node *temp = top;
    top = top->next;
    delete temp;
}

void peek()
{
    if(top==NULL)
    {
        cout << "Stack is empty" << endl;
        return;
    }   
    else cout<<"Top element is: " << top->data << endl;
}

void display()
{
    if(top==NULL)
    {
        cout << "Stack is empty" << endl;
        return;
    }
    Node *temp = top;
    while(temp!=NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{ 
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();

}       
