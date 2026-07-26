#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e; 
vector<vector<int>> G;
vector<int> color;
int parent[1005];

bool DFSpath(int u){
	color[u] = 1;
	for(int x : G[u]){
		if(color[x] == 0){
			color[x] = 1;
			parent[x] = u;
			if(DFSpath(x)) return true;
		}
		else if(color[x] == 1) return true;
	}
	color[u] = 2;
	return false;
} 

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.clear(); G.resize(v+5);
		color.clear(); color.resize(v+5, 0);
		memset(parent, 0 ,sizeof parent);
		while(e--){
			int x, y; cin >> x >> y;
			G[x].pb(y);
		}
		bool check = 0;
		for(int i=1; i<=v; i++){
			if(color[i] == 0){
				if(DFSpath(i)){
					check = 1;
					break;
				}
			}
		}
		if(check) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
}

