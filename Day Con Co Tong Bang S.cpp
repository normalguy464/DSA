#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		bool dp[40005];
		int a[n];
		memset(dp, 0, sizeof dp);
		dp[0] = 1;
		for(int &x : a) cin >> x;
		for(int i=0; i<n; i++){
			for(int j=k; j>=a[i]; j--){
				dp[j] = dp[j] + dp[j-a[i]];
			}
		}
		if(dp[k]) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
} 
