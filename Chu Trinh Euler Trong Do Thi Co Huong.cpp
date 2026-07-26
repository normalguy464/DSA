#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;
vector<int> neg, pos;

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.resize(v+5);
		neg.resize(v+5, 0);
		pos.resize(v+5, 0);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y);
		}
		for(int i=1; i<=v; i++){
			pos[i] = G[i].size();
			for(auto x : G[i]){
				neg[x]++;
			}
		}
		int check = 1;
		for(int i=1; i<=v; i++){
			if(pos[i]!=neg[i]) check = 0;
		}
		cout << check << endl;
		G.clear(); neg.clear(); pos.clear();
	}
}

