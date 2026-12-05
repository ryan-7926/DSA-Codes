#include<iostream>
#include<iomanip>

using namespace std;
int count = 0;
struct Node
{
	int data, height;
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
	
	AVL(): root(NULL){ }
	
	int countNodes(Node *root)
	{
		if(!root)
			return 0;
			
		return 1+countNodes(root->left)+countNodes(root->right);
	}
	
	int countLeaves(Node *root)
	{
		if(!root)
			return 0;
		if(!root->left && !root->right)
			return 1;
			
	return countLeaves(root->left)+countLeaves(root->right);
	}
	
	bool search(Node *root, int key)
	{
		if(!root)
			return false;
		
		if(root->data == key)
			return true;
		
		
		
		return (search(root->left,key) || search(root->right,key));	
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
	
	int getBF(Node *root)
	{
		return getheight(root->left)-getheight(root->right);
	}
	
	int getheight(Node *root)
	{
		return (root?root->height:-1);
	}
	
	void updateheight(Node *root)
	{
		if(!root)
			return;
			
		int lh=getheight(root->left);
		int rh=getheight(root->right);
		
		root->height = 1 + (lh>rh?lh:rh);
	}
	
	void findk(Node *root, int &k, Node *&result)
	{
		if(!root)
			return;
		
		if(k==0)
		{
			result = root;
			return;
		}
		
		findk(root->left, k, result);
		
		k--;
		
		findk(root->right, k, result);
		
	}
	
	Node *kthSmallest(Node* root, int k)
	{
		Node *result = NULL;
		
		findk(root, k, result);
		
		return result;
	}

	Node *rightrot(Node *UBN)
	{
		Node *EBR = UBN->left;
		Node *RST = EBR->right;
		
		EBR->right = UBN;
		UBN->left  = RST;
		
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
	
	Node *checkUnbalance(Node *root)
	{
		if(!root)
			return root;
		
		int BF = getBF(root);
		
		//LL Case
		if(BF >= 2 && getBF(root->left) >=0)	
		{
			root=rightrot(root);	
		}
		//LR Case
		else if(BF >= 2 && getBF(root->left) < 0)
		{
			root->left = leftrot(root->left);
			root=rightrot(root);
		}
		//RR Case
		else if(BF <= -2 && getBF(root->right) <= 0)
		{
			root=leftrot(root);
		}
		//RL Case
		else if(BF <= -2 && getBF(root->right) > 0)
		{
			root->right=rightrot(root->right);
			root=leftrot(root);
		}
		else
			cout<<"\nNode is already balanced"<<endl;
		
		
		return root;
	}
	
	Node *insert(Node *root, int val)
	{
		if(!root)
			return new Node(val);
			
		if(val < root->data)
			root->left = insert(root->left, val);
			
		else if(val > root->data)
			root->right = insert(root->right, val);
			
		else
			cout<<"\nDuplicate value"<<endl;
			
		updateheight(root);
		return checkUnbalance(root);
	}
	
	Node *deletion(Node *root, int val)
	{
		if(!root)
			return root;
			
		if(val<root->data)
		{
			root->left=deletion(root->left, val);
		}
		else if(val>root->data)
		{
			root->right=deletion(root->right, val);
		}
		else
		{
			if(!root->right)
			{
				Node* temp = root->left;
				delete root;
				return temp;
			}
			else if(!root->left)
			{
				Node* temp = root->right;
				delete root;
				return temp;
			}
			
			else
			{
				Node *ios = findMin(root->right);
				root->data = ios->data;
				root->right= deletion(root->right, ios->data);
			}
			
		}
		
		updateheight(root);
		return checkUnbalance(root);
	}
	
	
	
	
	
		
};



int main()
{
	
	
	return 0;
}