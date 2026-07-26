#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

void bs(ll l, ll r, ll n, ll k){
	ll m = (l+r)/2;
	if(m == k){
		cout << n;
		return;
	}
	else if(m < k) return bs(m+1,r,n-1,k);
	else return bs(l,m-1,n-1,k);
}

int main(){
	int t; cin >> t;
	while(t--){
		ll n, k; cin >> n >> k;
		ll z = (ll) pow(2,n) - 1;
		bs(1,z,n,k);
		cout << endl;
	}
}
