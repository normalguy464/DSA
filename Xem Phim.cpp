#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

bool dp[25005];

int main(){
	int c, n; cin >> c >> n;
	int a[n];
	for(int &x : a) cin >> x;
	dp[0] = 1;
	for(int i=0; i<n; i++){
		for(int j=c; j>=a[i]; j--){
			if(j >= a[i])
			dp[j] = dp[j] + dp[j-a[i]];
		}
	}
	for(int i=c; i>=1; i--){
		if(dp[i]){
			cout << i << endl;
			break;
		}
	}
}
