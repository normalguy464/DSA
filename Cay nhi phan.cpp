#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

struct Node{
	int data;
	Node *left;
	Node *right;
};
Node *root = NULL;

//tao node cho cay
Node *MakeNode(int data){
	Node *n = new Node();
	n->data = data;
	n->left = NULL;
	n->right = NULL;
	return n;
}

void NLR(Node *root){
	if(root!=NULL){
		cout << root->data << " ";
		NLR(root->left);
		NLR(root->right);
	}
}

void LNR(Node *root){
	if(root!=NULL){
		LNR(root->left);
		cout << root->data << " ";
		LNR(root->right);
	}
}

void LRN(Node *root){
	if(root!=NULL){
		LRN(root->left);
		LRN(root->right);
		cout << root->data << " ";
	}
}

int main(){
	root = MakeNode(1);
	Node *node2 = MakeNode(2);
	root->left = node2;
	Node *node3 = MakeNode(3);
	root->right = node3;
	Node *node4 = MakeNode(4);
	Node *node5 = MakeNode(5);
	Node *node6 = MakeNode(6);
	Node *node7 = MakeNode(7);
	node2->left = node4;
	node2->right = node5;
	node5->left = node6;
	node5->right = node7;
	LNR(root); cout << "\n";
	
	return 0; 
}

