#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, u;
vector<vector<int>> G;
vector<bool> vs;
vector<vector<int>> t;

void dfs(int u){
	vs[u] = true;
	for(auto x : G[u]){
		if(!vs[x]){
			cout << x << " ";
			dfs(x);
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e >> u;
		G.resize(v+1);
		vs.resize(v+1,false);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		vs[u] = true;
		cout << u << " ";
		dfs(u);
		cout << endl;
		G.clear(); vs.clear(); //vi khai bao bien toan cuc nen can clear().
	}
}

