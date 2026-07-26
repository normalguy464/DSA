#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, u;
vector<vector<int>> G;
vector<bool> vs;

//void dfs(int u){
//	if(vs[u]){
//		for(int x : G[u]){
//			if(!vs[x]){
//				vs[x] = 1;
//				cout << x << " ";
//				dfs(x);
//			}
//		}
//	}
//}

void dfs(int u){
	stack<int> st;
	st.push(u);
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		if(!vs[k]){
			cout << k << " ";
			vs[k] = 1;
		}
		
		for(int x : G[k]){
			if(!vs[x]){
				st.push(k);
				st.push(x);
				break;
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
		dfs(u); 
		G.clear(); vs.clear();
		cout << endl;
	}
}

