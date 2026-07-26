#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int dp[100005];

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		for(int &x : a) cin >> x;
		int dp[n];
		for(int i=n-1; i>=0; i--){
			dp[i] = 1;
			for(int j=i-1; j>=0; j--){
				if(a[j] <= a[i]) dp[i]++;
				else break;
			}
		}
		for(int i=0; i<n; i++){
			cout << dp[i] << " ";
		}
		cout << endl;
	}
}


