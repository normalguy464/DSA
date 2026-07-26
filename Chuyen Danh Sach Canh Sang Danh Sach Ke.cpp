#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int v, e; cin >> v >> e;
		vector<vector<int>> G;
		G.resize(v+1);
		while(e--){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		for(int i=1; i<G.size(); i++){
			cout << i << ": ";
			for(auto x : G[i]){
				cout << x << " ";
			}
			cout << endl;
		}
	}
}

