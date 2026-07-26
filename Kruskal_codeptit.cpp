#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

struct edge{
	int u, v, w;
};

int n, m;
int father[10001], sz[10001];
vector<edge> e;

bool cmp(edge a, edge b){
    return a.w < b.w;
}

void make_set(){
	for(int i=1; i<=n; i++){
		father[i] = i;
		sz[i] = 1;
	}
}

int find(int v){
	if(v == father[v]) return v;
	return father[v] = find(father[v]);
}

bool Union(int a, int b){
	a = find(a);
	b = find(b);
	if(a==b) return 0;
	if(sz[a] < sz[b]) swap(a,b);
	father[b] = a;
	sz[a] += sz[b];
	return 1;
}

void Kruskal(){
	int dH = 0;
	vector<edge> mst;
	sort(e.begin(), e.end(), cmp);
	for(int i=0; i<m; i++){
		if(mst.size() == n-1) break;
		edge j = e[i];
		if(Union(j.u,j.v)){
			mst.pb(j);
			dH += j.w;
		}
	}
	cout << dH << endl;
}

void inp(){
	cin >> n >> m;
	for(int i=0; i<m; i++){
		int x, y, w; cin >> x >> y >> w;
		edge t;
		t.u = x; t.v = y; t.w = w;
		e.pb(t);
	}
} 

int main(){
	int T; cin >> T;
	while(T--){
		inp();
		make_set();
		Kruskal();
		e.clear();
	}
	return 0;
}


