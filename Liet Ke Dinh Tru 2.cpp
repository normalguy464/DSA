#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<bool> vs;

void dfs(int u){
	vs[u] = true;
	for(int i : G[u]){
		if(!vs[i]){
			dfs(i);
		}
	}
}

int LienThong(){
	int cnt = 0;
	for(int i=1; i<=v; i++){
		if(!vs[i]){
			cnt++;
			dfs(i);
		}
	}
	return cnt;
}

void CanhCau(){
	int tplt = LienThong();
	for(int i=1; i<=v; i++){
		int ans = 0;
		vs.clear(); vs.resize(v+5, 0);
		vs[i] = true;
		for(int j=1; j<=v; j++){
			if(!vs[j]){
				ans++;
				dfs(j);
			}
		}
		if(ans>tplt) cout << i << " ";
	}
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
		CanhCau();
		G.clear(); vs.clear();
		cout << endl;
	} 
}

