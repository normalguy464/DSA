#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, s, t;
vector<vector<int>> G;
vector<bool> vs;
vector<int> parent;

void dfs(int u){
	vs[u] = 1;
	for(int x : G[u]){
		if(!vs[x]){
			parent[x] = u;
			dfs(x);
		}
	}
}

void path(int s, int t){
	dfs(s);
	if(!vs[t]) cout << "-1\n";
	else{
		vector<int> way;
		while(t != s){
			way.pb(t);
			t = parent[t];
		}
		way.pb(s);
		reverse(way.begin(), way.end());
		for(auto x : way){
			cout << x << " ";
		}
		cout << endl;
	}
}

int main(){
	int k; cin >> k;
	while(k--){
		cin >> v >> e >> s >> t;
		G.resize(v+10);
		vs.resize(v+10, 0);
		parent.resize(v+10);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		path(s,t);
		G.clear(); vs.clear(); parent.clear();
	}
}

