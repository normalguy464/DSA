#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<bool> vs;
int parent[1005];

//bool DFSpath(int u){
//	vs[u] = true;
//	for(int x : G[u]){
//		if(!vs[x]){
//			parent[x] = u;
//			vs[x] = true;
//			if(DFSpath(x)) return true;
//		}
//		else if(x != parent[u]) return true;
//	}
//	return false;
//}

bool BFSpath(int u){
	queue<int> q;
	q.push(u);
	vs[u] = true;
	
	while(!q.empty()){
		int k = q.front(); q.pop();
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true;
				parent[x] = k;
				q.push(x);
			}
			else if(x != parent[k]) return true;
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
		bool check = 0;
		for(int i=1; i<=v; i++){
			if(!vs[i]){
				if(BFSpath(i)){
					check = 1;
					break;
				}
			}
		}
		if(check) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
}

