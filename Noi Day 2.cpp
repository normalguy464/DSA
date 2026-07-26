#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		ll a[n];
		priority_queue<ll, vector<ll>, greater<ll>> pq;
		for(ll &x : a){
			cin >> x;
			pq.push(x);
		}
		ll sum = 0;
		while(pq.size()>=2){
			ll x = pq.top(); pq.pop();
			x%=MOD;
			ll y = pq.top(); pq.pop();
			y%=MOD;
			int z = x + y; z%=MOD;
			sum += z; sum%=MOD;
			pq.push(z);
		}
		cout << sum << endl;
	}
}

