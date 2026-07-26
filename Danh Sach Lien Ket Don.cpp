#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

struct Node{
	int data;
	Node* next;
};

typedef struct Node* node;

//cap phat dong mot node moi voi du lieu la so nguyen x
node makeNode(int x){
	node tmp = new Node();
	tmp->data = x;
	tmp->data = NULL;
	return tmp;
} 

//kiem tra rong
bool empty(node a){
	return a == NULL;
}
//xac dinh kich thuoc cua node 
int Size(node a){
	int cnt = 0;
	while(a!=NULL){
		cnt++;
		a = a->next; //gan dia chi cua node tiep theo cho node hien tai
	}
	return cnt;
}

//them 1 phan tu vao dau danh sach lien ket
void InsertFirst(node &a, int x){
	node tmp = makeNode(x);
	if(a == NULL){
		a = tmp;
	}
	else{
		tmp->next = a;
		a = tmp;
	}
}
//them 1 phan tu vao cuoi danh sach lien ket
void InsertLast(node &a, int x){
	node tmp = makeNode(x);
	if(a == NULL){
		a = tmp;
	}
	else{
		node p = a;
		while(p->next!=NULL){
			p = p->next;
		}
		p->next = tmp;
	}
}

//them 1 phan tu vao giua danh sach lien ket
void InsertMiddle(node &a, int x, int pos){
	int n = Size(a);
	if(pos <= 0 || pos > n+1){
		return;
	}
	else if(pos == 1) InsertFirst(a,x);
	else if(pos == n + 1) InsertLast(a,x);
	node p = a;
	for(int i=1; i<pos-1; i++){
		p = p->next;
	}
	node tmp = makeNode(x);
	tmp->next = p->next;
	p->next = tmp;
}
int main(){
	node head = NULL;
	
	return 0;
}

