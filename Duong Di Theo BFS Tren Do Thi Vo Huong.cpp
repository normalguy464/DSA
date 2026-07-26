#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e, s ,t;
vector<vector<int>> G;
vector<bool> vs;
vector<int> father;

void bfs(int u){
	queue<int> q;
	q.push(u);
	
	while(!q.empty()){
		int k = q.front(); q.pop();
		for(int x : G[k]){
			if(!vs[x]){
				vs[x] = true; 
				q.push(x);
				father[x] = k;
			}
		}
	}
}

void path(int s, int t){
	bfs(s);
	if(!vs[t]) cout << "-1\n";
	else{
		vector<int> way;
		while(t!=s){
			way.pb(t);
			t = father[t];
		}
		way.pb(s);
		reverse(way.begin(), way.end());
		for(int i : way){
			cout << i << " ";
		}
		cout << endl;	
	}
}

int main(){
	int T; cin >> T; //doi bien T de phan biet voi t
	while(T--){
		cin >> v >> e >> s >> t;
		G.resize(v+5);
		vs.resize(v+5, 0);
		father.resize(v+5);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		path(s,t);
		G.clear(); vs.clear(); father.clear();
	}	
}

