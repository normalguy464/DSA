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
	vs.resize(v+10, 0);
	stack<int> st;
	st.push(u);
	vs[u] = true;
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				st.push(k);
				st.push(x);
			}
		}
	}
}

void path(int s, int t){
	dfs(s);
	if(!vs[t]) cout << "NO\n";
	else cout << "YES\n";
	vs.clear();
}

int main(){
	int T; cin >> T;
	while(T--){
		cin >> v >> e;
		G.resize(v+10);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x); 
		}
		int q; cin >> q;
		while(q--){
			int a, b; cin >> a >> b;
			path(a,b);
		}
		G.clear();
	}
}

//khi clear vector, kich thuoc cua vector reset ve 0, vi vay can resize vector trong ham dfs chu khong phai ham main.
//vi can resize vector trong ham dfs, nen khong dung dc dfs de quy, can dung dfs stack hoac bfs.

