#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node *root = NULL;  //globally decleared

void insert(int data)
{
    Node *newNode = new Node;
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    if (root == NULL)
    {
        root = newNode;
        return;
    }
    Node *ptr = root;

    while (1)
    {
        if (data >= ptr->data)
        {
            if (ptr->right == NULL)
            {
                ptr->right = newNode;
                return;
            }
            ptr = ptr->right;
        }
        else
        {
            if (ptr->left == NULL)
            {
                ptr->left = newNode;
                return;
            }
            ptr = ptr->left;
        }
    }
}

void inOrder(Node* ptr){
    if(ptr == NULL) return;

    inOrder(ptr->left);
    cout<<ptr->data<<" ";
    inOrder(ptr->right);
}
void preOrder(Node* ptr){
    if(ptr == NULL) return;

    cout<<ptr->data<<" ";
    preOrder(ptr->left);
    preOrder(ptr->right);
}
void postOrder(Node* ptr){
    if(ptr == NULL) return;

    postOrder(ptr->left);
    postOrder(ptr->right);
    cout<<ptr->data<<" ";
}

int main(){
    insert(35);
    insert(13);
    insert(45);
    insert(50);
    insert(38);

    cout<<"inOrder:";
    inOrder(root);
    cout<<endl;

    preOrder(root);
    cout<<endl;

    postOrder(root);
    cout<<endl;

}