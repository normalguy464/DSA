#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<bool> vs;
vector<pair<int,int>> dscanh;

void dfs(int u){
	stack<int> st;
	st.push(u);
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		vs[k] = true;
		
		for(int x : G[k]){
			if(!vs[x]){
				st.push(k);
				st.push(x);
				break;
			}
		}
	}
}

void dfs2(int u, int s, int t){
	vs[u] = true;
	for(int x : G[u]){
		if((u==s && x==t) || (u==t && x==s)) continue;
		if(!vs[x]) dfs2(x,s,t);
	}
} 

int LienThong(){
	int cnt = 0;
	for(int i=1; i<=v; i++){
		if(!vs[i]){
			dfs(i);
			cnt++;
		}
	}
	return cnt;
}

void CanhCau(){
	int tplt = LienThong();
	for(auto x : dscanh){
		int cnt = 0;
		int a = x.first, b = x.second;
		vs.clear(); vs.resize(v+5, 0);
		for(int i=1; i<=v; i++){
			if(!vs[i]){
				dfs2(i,a,b);
				cnt++;
			}
		}
		a = min(a,b); b = max(a,b);
		if(cnt>tplt) cout << a << " " << b << " ";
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
			dscanh.pb({x,y});
		}
		CanhCau();
		cout << endl;
		G.clear(); vs.clear(); dscanh.clear();
	}
}

