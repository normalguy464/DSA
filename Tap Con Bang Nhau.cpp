#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int check(int n, int a[]){
	int sum = 0;
	for(int i=0; i<n; i++){
		sum += a[i];
	}
	return sum;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[100];
		for(int i=0; i<n; i++) cin >> a[i];
		int sum = check(n,a);
		if(sum%2!=0) cout << "NO" << endl;
		else{
			bool dp[5005]; memset(dp, 0, sizeof dp);
			dp[0] = 1;
			for(int i=0; i<n; i++){
				for(int j=sum/2; j>=a[i]; j--){
					dp[j] = dp[j] + dp[j-a[i]];
				}
			}
			if(dp[sum/2]) cout << "YES" << endl;
			else cout << "NO" << endl;
		}
	} 
}

