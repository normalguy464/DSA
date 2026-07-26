#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, u;
vector<vector<int>> G;
vector<bool> vs;

void bfs(int u){
	queue<int> q;
	q.push(u);
	vs[u] = true;
	
	while(!q.empty()){
		int k = q.front(); q.pop();
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				cout << x << " ";
				q.push(x);
			}
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e >> u;
		G.resize(v+1);
		vs.resize(v+1,0);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y);
		}
		cout << u << " ";
		bfs(u);
		G.clear(); vs.clear();
		cout << endl;
	}
}

