#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<bool> vs;
int cnt = 0;

void dfs(int u){
	vs[u] = true;
	for(int x : G[u]){
		if(!vs[x]){
			vs[x] = 1;
			dfs(x);
		}
	}
}

void ConnectedComponent(){
	for(int i=1; i<=v; i++){
		if(!vs[i]){
			cnt++;
			dfs(i);
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.resize(v+10);
		vs.resize(v+10, 0);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		ConnectedComponent();
		cout << cnt << endl;
		G.clear(); vs.clear(); cnt = 0;
	}
}

