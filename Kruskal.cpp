#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

//Kruskal using DSU

struct edge{
	int u, v;
	int w;
}; 

bool cmp(edge a, edge b){
	if(a.u == b.u){
		if(a.v == b.v){
			return a.w < b.w;
		}
		return a.v < b.v;
	}
	return a.u < b.u;
}

int n, m;
int parent[1001], sz[1001];
vector<edge> canh;

void make_set(){
	for(int i=1; i<=n; i++){
		parent[i] = i;
		sz[i] = 1;
	}
}

int find(int v){
	if(v == parent[v]){
		return v;
	}
	return parent[v] = find(parent[v]);
}

bool Union(int a, int b){
	a = find(a);
	b = find(b);
	if(a==b) return false;
	if(sz[a] < sz[b]) swap(a,b);
	parent[b] = a;
	sz[a]+=sz[b];
	return true;
}

void inp(){
	cin >> n >> m;
	for(int i=0; i<m; i++){
		int x, y, w; cin >> x >> y >> w;
		edge e;
		e.u = x; e.v = y; e.w = w;
		canh.pb(e);
	}
}

void Kruskal(){
	// tao cay khung cuc tieu rong
	vector<edge> mst;
	int dH = 0;
	//sap xep theo trong so tang dan
	sort(canh.begin(), canh.end(), cmp);
	//duyet
	for(int i=0; i<m; i++){
		if(mst.size() == n-1) break;
		edge e = canh[i];//chon canh e la canh nho nhat
		if(Union(e.u,e.v)){
			mst.pb(e);
			dH += e.w;
		}
	}
	if(mst.size() != n-1){
		cout << "ko ton tai cay khung";
	}
	for(auto x : mst){
		cout << x.u << " " << x.v << " " << endl;
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		inp();
		make_set();
		Kruskal();
	}
	return 0;
}

