#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int v, e;
vector<vector<int>> G;

int main(){
	int t; cin >> t;
	while(t--){
		cin >> v >> e;
		G.resize(v+5);
		for(int i=0; i<e; i++){
			int x, y; cin >> x >> y;
			G[x].pb(y); G[y].pb(x);
		}
		int check = 2; int cnt = 0;
		for(int i=1; i<=v; i++){
			if(G[i].size()%2!=0){
				cnt++;
			}
		}
		if(cnt==2) check = 1;
		else if(cnt!=2 && cnt!=0) check = 0;
		cout << check << endl;
		G.clear();
	}
}

