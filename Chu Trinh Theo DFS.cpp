#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, bd, kt;
vector<vector<int>> G;
vector<bool> vs;
int parent[1005];

bool DFSpath(int u){
	vs[u] = true;
	for(int x : G[u]){
		if(!vs[x]){
			vs[x] = true;
			parent[x] = u;
			if(DFSpath(x)) return true;
		}
		else if(x != parent[u] && x == 1){
			bd = x; kt = u;
			return true;
		}
	}
	return false;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.clear(); G.resize(v+5);
		vs.clear(); vs.resize(v+5, 0);
		memset(parent, 0, sizeof parent);
		while(e--){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		for(int i=1; i<=v; i++){
			sort(G[i].begin(), G[i].end());
		}
		vector<int> cyc;
		if(!DFSpath(1)) cout << "NO\n";
		else{
			cyc.pb(bd);
			while(bd != kt){
				cyc.pb(kt);
				kt = parent[kt];
			}
			cyc.pb(kt);
			reverse(cyc.begin(), cyc.end());
			for(auto x : cyc) cout << x << " ";
			cout << endl;
		}
	}	
}


