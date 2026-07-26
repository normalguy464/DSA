#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int dp[1001][1001];

int main(){
	int t; cin >> t;
	while(t--){
		int n, v; cin >> n >> v;
		pair<int,int> p[n+1];
		for(int i=1; i<=n; i++){
			cin >> p[i].first;
		}
		for(int i=1; i<=n; i++){
			cin >> p[i].second;
		}
		dp[0][v] = 0;
		for(int i=1; i<=n; i++){ //i la do vat co the lay
			for(int j=0; j<=v; j++){ //j la the tich con lai cua tui
				dp[i][j] = dp[i-1][j];
				if(j >= p[i].first) dp[i][j] = max(dp[i-1][j-p[i].first] + p[i].second, dp[i][j]);
			}
		}
		cout << dp[n][v] << endl;
	}
}

