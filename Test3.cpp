#include<bits/stdc++.h>

using namespace std;

#define MOD 1000000007
#define ll long long
#define pb push_back
int n, m;
vector<vector<int>> G;
vector<bool> vs;
int parent[1001];

bool DFScycle(int u){
	vs[u] = true;
	for(int x : G[u]){
		if(!vs[x]){
			vs[x] = true;
			parent[x] = u;
			if(DFScycle(x)) return true;
		}
		else if(x != parent[u]) return true;
	}
	return false;
}

int main(){
	int T; cin >> T;
	while(T--){
		cin >> n >> m;
		G.clear(); G.resize(n+5);
		vs.clear(); vs.resize(n+5, 0);
		for(int i=0; i<m; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		bool check = 0;
		for(int i=1; i<=n; i++){
			if(!vs[i]){
				if(DFScycle(i)){
					check = 1;
					break;
				}
			}
		}
		if(check) cout << "YES\n";
		else cout << "NO\n";
	}
}
