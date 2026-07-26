#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	ll n, s; cin >> n >> s;
	ll a[n];
	ll res = 0;
	for(int i=0; i<n; i++) cin >> a[i];
	for(int i=n-1; i>=0; i--){
		res += s/a[i];
		s%=a[i];
	}
	if(res==0) cout << "-1" << endl;
	else cout << res << endl;
}

