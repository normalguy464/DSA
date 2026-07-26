#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, m, u;
vector<vector<int>> G;
vector<bool> vs;
vector<pair<int,int>> tree;

void BFStree(int u){
	queue<int> q;
	q.push(u);
	vs[u] = true;
	
	while(!q.empty()){
		int k = q.front(); q.pop();
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				q.push(x);
				tree.pb({k,x});
			}
		}
	}
}

void Output(){
	if(tree.size() != n-1){
		cout << "-1";
		return;
	}
	for(int i=1; i<=n; i++){
		if(!vs[i]){
			cout << "-1";
			return;
		}
	}
	for(auto x : tree){
		cout << x.first << " " << x.second << endl;
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> m >> u;
		G.resize(n+5);
		vs.resize(n+5, false);
		for(int i=0; i<m; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y);
			G[y].pb(x);
		}
		BFStree(u);
		Output();
		vs.clear(); G.clear(); tree.clear();
		cout << endl;
	}
	return 0;
}

