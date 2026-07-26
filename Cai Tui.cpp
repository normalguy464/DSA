#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int dp[1005][1005];

int main(){
	int t; cin >> t;
	while(t--){
		int n, v; cin >> n >> v;
		pair<int,int> p[n+1];
		for(int i=1; i<=n; i++){
			cin >> p[i].first; //the tich cua vat
		}
		for(int i=1; i<=n; i++){
			cin >> p[i].second; //gia tri cua vat
		}
		dp[0][v] = 0;
		for(int i=1; i<=n; i++){
			for(int j=0; j<=v; j++){
				dp[i][j] = dp[i-1][j];
				if(j >= p[i].first) dp[i][j] = max(dp[i][j], dp[i-1][j-p[i].first] + p[i].second);
			}
		}
		cout << dp[n][v] << endl;
	}
}

