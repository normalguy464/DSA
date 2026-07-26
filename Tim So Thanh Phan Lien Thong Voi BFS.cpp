#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<bool> vs;

void bfs(int u){
	queue<int> q;
	q.push(u);
	
	while(!q.empty()){
		int k = q.front(); q.pop();
		
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				q.push(x);
			}
		}
	}
}

void LienThong(){
	int cnt = 0;
	for(int i=1; i<=v; i++){
		if(!vs[i]){
			cnt++;
			bfs(i);
		}
	}
	cout << cnt;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.resize(v+5);
		vs.resize(v+5, 0);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		LienThong();
		G.clear(); vs.clear();
		cout << endl;
	}
}

