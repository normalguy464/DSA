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
	stack<int> st;
	st.push(u);
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				st.push(k);
				st.push(x);
				break;
			}
		}
	}
}

bool StrConnect(){
	for(int i=1; i<=v; i++){
		dfs(i);
		for(int j=1; j<=v; j++){
			if(!vs[j]) return 0;
		}
	}
	return 1;
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.resize(v+5);
		vs.resize(v+5, 0);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y);
		}
		if(StrConnect()) cout << "YES\n";
		else cout << "NO\n";
		G.clear(); vs.clear();
	}
}

