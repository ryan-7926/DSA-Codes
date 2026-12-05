#include<iostream>
#include <iomanip>
using namespace std;

class Node
{
    public:

    int data;
    Node *left, *right;

    Node(int val): data(val)
    {
        left = right = nullptr;
    }

};

class BST
{
    public:
    Node *root;

    BST():root(nullptr){}


    Node *insert(Node *root, int val)
{
    if(!root)
        return new Node(val);

    if(val < root->data)
    {
        root->left = insert(root->left, val);
    }

    else if(val > root->data)
    {
        root->right = insert(root->right, val);
    }

	return root;
}

void preorder(Node *root)
{
    if(!root)
        return;

    cout<<root->data<<"  ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root)
{
    if(!root)
        return;

    inorder(root->left);
    cout<<root->data<<"  ";
    inorder(root->right);

}

void postorder(Node *root)
{
    if(!root)
        return;

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<"  ";
}

void traversal(Node *node, int space = 0)
{
	if(!node)
		return;
		
	traversal(node->right, space+8);
	
	cout<<setw(space)<<node->data<<endl;
	
	traversal(node->left, space + 8);
}

Node *findMax(Node *root)
{
	while(root && root->right)
	{
		root = root->right;
	}
	
	return root;
}

Node *findMin(Node *root)
{
	while(root && root->left)
	{
		root = root->left;
	}
	
	return root;
}

int findheight(Node *node)
{
    if(!node)
        return 0;

    int lh = findheight(node->left);
    int rh = findheight(node->right);
    
    return (lh > rh ? lh : rh) + 1;
}

Node* inorderSuccessor(Node* root, int val) {

    Node* successor = NULL;

    while (root != NULL) {

        if (val < root->data) {
            successor = root;
            root = root->left;
        }

        else if (val > root->data) {
            root = root->right;
        }

        else {
            if (root->right != NULL)
                return findMin(root->right);

            break;
        }
    }

    return successor;
}

Node* deleteNode(Node* root, int val) {

    if(!root)
        return root;

    if(val<root->data)
        root->left = deleteNode(root->left, val);
    else if(val>root->data)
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
            Node *ios = findMin(root->right);
            root->data = ios->data;
            root->right = deleteNode(root->right, ios->data);
        }

    }

    return root;
}

};



int main()
{
    int ch;
    BST *tree = new BST();
    while(1)
    {
        cout<<"\n\n Select any option: \n1-insert \n2-preorder \n3-inorder \n4-postorder \n5-Traversal 0\n6-Find Max & Min \n7-exit"<<endl;
        cin>>ch;

        switch(ch)
        {
            case 1:
            {
                cout<<"\nEnter Value:  ";
                int val;
                cin>>val;

                tree->root = tree->insert(tree->root, val);
                break;
            }

            case 2:
            {
                cout<<"\nPrinting preorder: "<<endl<<"----    ";
                tree->preorder(tree->root);
                
                
                cout<<"    ----"<<endl<<endl;
                break;

            }

            case 3:
            {
                cout<<"\nPrinting inorder: "<<endl<<"----    ";
                tree->inorder(tree->root);
                cout<<"    ----"<<endl<<endl;
                break;
            }
            
            case 4:
            {
                cout<<"\nPrinting postorder: "<<endl<<"----    ";
                tree->postorder(tree->root);
                cout<<"    ----"<<endl<<endl;
                break;
            }
	
			case 5:
			{
				cout<<"\n Traversing: "<<endl;
                tree->traversal(tree->root);
			
				break;	
			}
			
			case 6:
			{
			    Node *min = tree->findMin(tree->root);
			    Node *max = tree->findMax(tree->root);
				cout<<"\n     Minimum = "<<min->data<<endl;
				cout<<"\n     Maximum = "<<max->data<<endl;
				
				break;
			}
            case 7:
            {
                cout<<"\nExiting........"<<endl;
                exit(0);
            }
        }
    }






    return 0;
}