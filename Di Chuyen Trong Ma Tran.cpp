#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, m, cnt = 0, a[100][100];

void Try(int i, int j){
	if(i == n && j == m){
		cnt++;
	}
	if(i<n){
		Try(i+1,j);
	}
	if(j<m){
		Try(i,j+1);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1; i<=n; i++){
			for(int j=1; j<=m; j++){
				cin >> a[i][j];
			}
		}
		Try(1,1);
		cout << cnt << endl;
		cnt = 0;
	}
}

