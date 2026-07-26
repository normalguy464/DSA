#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
const ll MOD = 1e9+7;

ll sqr(ll x){
	return x * x;
}

ll dq(ll n, ll k, ll MOD){
	if(k==0) return 1;
	else{
		if(k%2==0) return sqr(dq(n,k/2,MOD)) % MOD;
		else return n * (sqr(dq(n,k/2,MOD)) % MOD) % MOD;
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		ll n, k; cin >> n >> k;
		cout << dq(n,k,MOD) << endl;
	}
	return 0;
}
