#include<iostream>
#include<iomanip>
using namespace std;

struct Node
{
	int data;
	int height;
	Node *left, *right;
	
	Node(int val):data(val), height(0)
	{
		left = right = NULL;
	}
	
};

class AVL
{
  public:
	Node *root;
	
	AVL():root(NULL){ }
		
		
	Node *checkunbalance(Node *root)
	{
		if(!root)
			return root;
			
		updateheight(root);
		int BF = getBF(root);
		
		//ll case
		if(BF >= 2 && getBF(root->left) >= 0)
			root = rightrot(root);
			
		//lR case
		else if(BF >= 2 && getBF(root->left) < 0)
		{
			root->left = leftrot(root->left);
			root = rightrot(root);
		}
		
		//RR case
		else if(BF <= -2 && getBF(root->right) <= 0)
			root = leftrot(root);
			
		//Rl case
		
		else if(BF <= -2 && getBF(root->right) > 0)
		{
			root->right = rightrot(root->right);
			root = leftrot(root);
		}
		
		
		return root;
		
	}	
	
	Node *rightrot(Node *UBN)
	{
		Node *EBR = UBN->left;
		Node *RST = EBR->right;
		
		EBR->right = UBN;
		UBN->left= RST;
		
		updateheight(UBN);
		updateheight(EBR);
		
		return EBR;
	}
	
	Node *leftrot(Node *UBN)
	{
		Node *EBR = UBN->right;
		Node *LST = EBR->left;
		
		EBR->left = UBN;
		UBN->right= LST;
		
		updateheight(UBN);
		updateheight(EBR);
		
		return EBR;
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
	
	Node *findMin(Node *root)
	{
		if(!root || !root->left)
			return root;
			
		return findMin(root->left);
	}
	
	Node *findMax(Node *root)
	{
		if(!root || !root->right)
			return root;
			
		return findMax(root->right);
	}
	
	int getheight(Node *root)
	{
		return (root ? root->height : -1);
	}
	
	int getBF(Node *root)
	{
		return getheight(root->left)-getheight(root->right);
	}
	
	void updateheight(Node *root)
	{
		int lh = getheight(root->left);
		int rh = getheight(root->right);
		
		root->height =  1 + (lh>rh ?  lh : rh);
	}
	
	Node *insert(Node *root, int val)
	{
		if(!root)
			return new Node(val);
			
		if(val < root->data)
			root->left = insert(root->left,  val);
			
		else if(val > root->data)
			root->right= insert(root->right, val);
			
		else 
			return root;
			
		return checkunbalance(root);
	}
	
	Node *deletion(Node *root, int val)
	{
		if(!root)
			return root;
			
		if(val < root->data)
			root->left = deletion(root->left, val);
			
		else if(val > root->data)
		{
			root->right= deletion(root->right, val);
		}
		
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
				Node *ios =  findMin(root);
				root->data = ios->data;
				root->right = deletion(root->right, ios->data);
			}
		}
		
	return checkunbalance(root);	
	}
	
	void destroy(Node* root)
    {
    if(!root)
        return;

    destroy(root->left);
    destroy(root->right);

    delete root;
    }
	
	
	
	
	
	
	
	~AVL()
	{
		cout<<"\nAVL Destructor"<<endl;
		destroy(root);
    	root = NULL;
	}
	
};

int main()
{
	AVL *a = new AVL();
	
	a->root = a->insert(a->root, 10);
	a->root = a->insert(a->root, 20);
	a->root = a->insert(a->root, 30);
	a->root = a->insert(a->root, 40);
	a->root = a->insert(a->root, 50);
	a->root = a->insert(a->root, 60);
	a->root = a->insert(a->root, 70);
	a->root = a->insert(a->root, 80);
	a->root = a->insert(a->root, 100);
	a->root = a->insert(a->root, 120);
	a->root = a->insert(a->root, 130);
	a->root = a->insert(a->root, 140);
	a->root = a->insert(a->root, 150);
	a->root = a->insert(a->root, 160);
	a->root = a->insert(a->root, 170);
	
	
	a->traversal(a->root);
	
	
	
	a->~AVL();
	return 0;
}