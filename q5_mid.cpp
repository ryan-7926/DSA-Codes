#include<iostream>
#include<iomanip>
using namespace std;

class Node
{
    public:

    int data;
    Node *left, *right;

    Node(int val):data(val)
    {
        left = right = NULL;
    }
};

class BST
{
   public:

Node * root;
BST(): root(NULL)
{ }

Node * insertNode(Node *root, int val)
{
    if(!root)
    {
        return new Node(val);
    }

    if(val < root->data)
        root->left = insertNode(root->left, val);

    else if(val > root->data)
        root->right = insertNode(root->right, val);


    return root;
}

void traversal(Node *root, int space = 0)
{
    if(!root)
        return;

    traversal(root->right, space+8);
    cout<<setw(space)<<root->data <<endl;
    traversal(root->left, space + 8);

}

void inorder(Node * root)
{
    if(!root)   return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

Node *findsmallest(Node *root)
{
    if(!root)
        return root;

    while(root->left)
        root = root->left;

    return root;

}

Node *findlargest(Node *root)
{
    if(!root)
        return root;

    while(root->right)
        root = root->right;
    
    return root;
}

Node *deleteNode(Node * root, int val)
{
    if(!root)
        return root;

    if(val < root->data)
        root->left = deleteNode(root->left, val);

    else if(val > root->data)
        root->right = deleteNode(root->right, val);
    
    else
    {
        if(!root->left)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }

        else if(!root->right)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }

        else
        {
            Node *ios = findsmallest(root->right);
            root->data = ios->data;
            root->right = deleteNode(root->right, ios->data);
        }

    }

    return root;
}

};

int main()
{
    BST *r = new BST();

    r->root = r->insertNode(r->root, 50);
    r->root = r->insertNode(r->root, 30);
    r->root = r->insertNode(r->root, 70);
    r->root = r->insertNode(r->root, 20);
    r->root = r->insertNode(r->root, 40);
    r->root = r->insertNode(r->root, 60);
    r->root = r->insertNode(r->root, 80);


    Node *smallest = r->findsmallest(r->root);
    Node *largest  = r->findlargest(r->root);

    cout<<"\nBefore deletion: "<<endl;
    r->inorder(r->root); 
    cout<<endl<<endl;

    r->traversal(r->root);

    cout<<endl<<endl;
    cout<<"\nMin: "<<smallest->data<<"\tMax: "<<largest->data<<endl;
    r->deleteNode(r->root, 30);
    cout<<"\nAfter deletion: "<<endl;
    r->inorder(r->root);

    return 0;
}