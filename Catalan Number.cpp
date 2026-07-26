#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int dp[105][105];

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		memset(dp, 0 , sizeof dp);
		dp[0][0] = 1;
		for(int i=1; i<=2*n; i++){
			for(int j=0; j<=n+1; j++){
				if(j <= i) dp[i][j] += dp[i-1][j] + dp[i-1][j-1];
			}
		}
		if(n==0) cout << "0" << endl;
		else cout << dp[2*n][n] - dp[2*n][n+1] << endl;
	} 
}

