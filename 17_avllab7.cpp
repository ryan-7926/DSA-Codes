#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

struct Node
{
	int roll_no;
    string name;
	int height;
	Node *left, *right;
	
	Node(int val, string s):roll_no(val), name(s), height(0)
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
    cout<<setw(space)<<root->roll_no <<endl;
    traversal(root->left, space + 8);

	}

    void inorder(Node* root)
    {
    if(!root)
        return;

    inorder(root->left);
    cout << root->roll_no << " - "<< root->name << endl;
    inorder(root->right);
    }
    
    void preorder(Node * root)
	{
    	if(!root)   return;

    cout<<root->roll_no<<" - "<<root->name<<endl;
    preorder(root->left);
    preorder(root->right);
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
        if(!root) return 0;
		return getheight(root->left)-getheight(root->right);
	}
	
	void updateheight(Node *root)
	{
		int lh = getheight(root->left);
		int rh = getheight(root->right);
		
		root->height =  1 + (lh>rh ?  lh : rh);
	}
	
	Node *insert(Node *root, int val, string s)
    {
        if(!root)
            return new Node(val, s);
            
        if(val < root->roll_no)
            root->left = insert(root->left,  val, s);
            
        else if(val > root->roll_no)
            root->right= insert(root->right, val, s);
            
        else 
            return root;
            
        return checkunbalance(root);
    }
	
	Node *deletion(Node *root, int val)
	{
		if(!root)
			return root;
			
		if(val < root->roll_no)
			root->left = deletion(root->left, val);
			
		else if(val > root->roll_no)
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
				Node *ios =  findMin(root->right);
				root->roll_no = ios->roll_no;
				root->name = ios->name;
				root->right = deletion(root->right, ios->roll_no);
			}
		}
		
	return checkunbalance(root);	
	}
	
    Node* search(Node* root, int val)
    {
    if(root == NULL || root->roll_no == val)
        return root;

    if(val < root->roll_no)
        return search(root->left, val);

    return search(root->right, val);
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
		cout<<"\n\nAVL Destructor Called"<<endl;
		destroy(root);
    	root = NULL;
	}
	
};

int main()
{
    AVL *a = new AVL();

    a->root = a->insert(a->root, 101, "Ali");
    a->root = a->insert(a->root, 102, "Ahmed");
    a->root = a->insert(a->root, 103, "Ayesha");
    a->root = a->insert(a->root, 104, "Zara");
    a->root = a->insert(a->root, 105, "Hassan");
    a->root = a->insert(a->root, 106, "Hina");
    a->root = a->insert(a->root, 107, "Arif");
    a->root = a->insert(a->root, 108, "Hafsa");
    a->root = a->insert(a->root, 109, "Hira");
    a->root = a->insert(a->root, 110, "Huma");
    a->root = a->insert(a->root, 111, "Hafiz");
    a->root = a->insert(a->root, 112, "Haris");
    a->root = a->insert(a->root, 113, "Saad");

    cout<<"\nRoot of the Avl is: \t"<<a->root->roll_no;
    cout<<"\nHeight of the Avl is: \t"<<a->root->height;
    cout<<"\nAVL in preorder is: "<<endl;
    a->preorder(a->root);


    cout<<"\nSearching for roll number 105...";
    Node* result = a->search(a->root, 105);
    if(result != NULL)
    {
    cout << "\nStudent Found!";
    cout << "\nRoll Number: " << result->roll_no;
    cout << "\nName: " << result->name;
    }
    else
        cout << "\nStudent Not Found!";

     
    cout << "\n\nDeleting roll number 105...\n";
    a->root = a->deletion(a->root, 105);

    cout << "\nInorder after deletion:\n";
    a->inorder(a->root);

    delete a;
    return 0;
}