#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	int a[n+1][n+1];
	vector<vector<int>> G;
	G.resize(n+1);
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			cin >> a[i][j];
		}
	}
	for(int i=1; i<=n; i++){
		for(int j=1; j<=n; j++){
			if(a[i][j] == 1) G[i].pb(j);
		}
	}
	for(auto x : G){
		for(auto y : x){
			cout << y << " ";
		}
		cout << endl;
	}
}

