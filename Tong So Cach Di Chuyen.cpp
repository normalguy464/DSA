#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll dp[100005];

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		memset(dp, 0 , sizeof dp);
		dp[0] = dp[1] = 1;
		for(int i=2; i<=n; i++){
			for(int j=1; j<=k; j++){
				if(j <= i) dp[i] += dp[i-j];
				dp[i] %= MOD;
			}
		} 
		cout << dp[n] << endl;
	}
}

