#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

const int MOD = 1e9 + 7;

ll dq(ll a, ll b){
	if(b == 0) return 1;
	else{
		ll res = dq(a,b/2);
		if(b%2==0) return (res * res) % MOD;
		else return (a* ((res * res) % MOD)) % MOD;
	}
}

int main(){
	ll a, b;
	while(cin >> a >> b){
		if(a == 0 && b == 0) break;
		cout << dq(a,b) << endl;
	}
	return 0;
}
