#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

void dfs(int u){
	vector<vector<int>> G(n);
	vector<bool> vs(n, false);
	
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			if(a[i][j] == 1){
				G[i].pb[j];
			}
		}
	}
	
	stack<int> st;
	st.push(u);
	vs[u] = true;
	cout << u << endl;
	
	while(!st.empty()){
		int k = st.top(); st.pop();
		for(int i : G[k]){
			if(!vs[i]){
				vs[i] = true;
				st.push(k);
				st.push(i);
				break;
			}
		}
	}
}
