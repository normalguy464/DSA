#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	int n; cin >> n;
	int a[n][n];
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cin >> a[i][j];
		}
	}
	if(t==1){
		vector<int> v;
		for(int i=0; i<n; i++){
			int cnt = 0;
			for(int j=0; j<n; j++){
				if(a[i][j] == 1) cnt++;
			}
			v.pb(cnt);
		}
		for(auto x : v) cout << x << " ";
	}
	if(t==2){
		int cnt = 0;
		vector<vector<int>> G(n, vector<int>(cnt, 0));
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++){
				if(a[i][j] == 1){
					G[i][cnt] = 1;
					cnt++;
				}
			}
		}
		cout << n << " " << cnt/2 << endl;
		for(int i=0; i<n; i++){
			for(int j=0; j<cnt/2; j++){
				cout << G[i][j] << " ";
			}
			cout << endl;
		}
	}
	return 0;
}

