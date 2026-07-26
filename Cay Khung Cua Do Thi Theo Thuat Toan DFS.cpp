#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define MOD 1000000007

int n, m, u;
vector<vector<int>> G;
vector<bool> vs; 
vector<pair<int,int>> tree;

void DFStree(int u){
	stack<int> st;
	st.push(u);
	vs[u] = true;
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		for(int v : G[k]){
			if(!vs[v]){
				vs[v] = true;
				tree.pb({k, v});
				st.push(k);
				st.push(v);
				break;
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
		DFStree(u);
		Output();
		G.clear(); vs.clear(); tree.clear();
		cout << endl;
	}
	return 0;
}

