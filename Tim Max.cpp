#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		ll MOD = 1e9+7;
		ll a[n];
		for(ll &x : a) cin >> x;
		sort(a,a+n);
		ll sum = 0;
		for(int i=0; i<n; i++){
			a[i] = (a[i]*i)%MOD;
			sum += a[i];
			sum%=MOD;
		}
		cout << sum << endl;
	}
}
