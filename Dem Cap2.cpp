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
		int a[n];
		for(int &x : a) cin >> x;
		sort(a,a+n);
		ll ans = 0;
		for(int i=n-1; i>=0; i--){
			int t = abs(a[i] - k);
			ans += i-(lower_bound(a,a+i,t) - a);
		}
		cout << ans << endl;
	}
}

