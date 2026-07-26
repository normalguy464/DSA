#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, m, cnt = 0;
int a[1003][1003];
bool check = 0;

void Try(int i, int j){
	if(i == n && j == m){
		check = 1;
		cnt++;
	}
	if(i<n){
		Try(i+a[i][j],j);
	}
	if(j<m){
		Try(i,j+a[i][j]);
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
		if(!check) cout << "-1\n";
		else cout << cnt << endl;
		cnt = 0; check = 0;
	} 
}

