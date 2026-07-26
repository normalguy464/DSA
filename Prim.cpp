#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

//cai dat thuat toan Prim su dung hang doi uu tien

//khoi tao struct luu canh va trong so
struct edge{
	int u, v, w;
};

int n, m;
vector<pair<int,int>> G[1001]; //luu danh sach ke co trong so (su dung pair)
bool vs[1001]; //danh dau 1 dinh thuoc MST hoac V (true neu thuoc MST, false neu thuoc V)
int parent[1001],d[1001];//dung de luu cay khung nho nhat, trong do d[y] la trong so nho nhat cua dinh y, parent[y] la dinh ke voi y

void inp(){
	cin >> n >> m;
	for(int i=0; i<m; i++){
		int j, k, l; cin >> j >> k >> l;
		//luu canh va trong so
		G[j].pb({k,l});
		G[k].pb({j,l});
	}
	memset(vs, false, sizeof vs);
	for(int i=1; i<=n; i++) d[i] = INT_MAX;
}

void Prim(int u){
	vector<edge> mst;
	priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
	pq.push({0,u});
	int dH = 0;
	
	while(!pq.empty()){
		pair<int,int> top = pq.top(); pq.pop();
		int x = top.second, trongso = top.first;
		
		if(vs[x]) continue; // neu x thuoc MST, bo qua
		//neu chua duoc xet:
		dH += trongso;
		vs[x] = true;
		if(u != x){ //dieu kien nay de pq khong push u vao 1 lan nua
			mst.pb({x, parent[x], trongso});
		}
		//duyet cac dinh ke voi x
		for(auto it : G[x]){
			int y = it.first, w = it.second;
			if(!vs[y] && w < d[y]){
				pq.push({w,y});
				d[y] = w; //luu trong so nho nhat cua canh x,y
				parent[y] = x;
			}
		}
	}
	cout << dH << endl;
	for(auto x : mst){
		cout << x.u << " " << x.v << " " << x.w << endl;
	}
}

int main(){
	inp();
	Prim(1);
}

