#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 123456789
#define maxn 1000006

ll dq(ll k, ll n){
	if(n == 0) return 1;
	else{
		if(n%2==0) return (dq(2,n/2)*dq(2,n/2))%MOD;
		else return (2*(dq(2,n/2)*dq(2,n/2))%MOD)%MOD;
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		ll n; cin >> n;
		cout << dq(2,n-1) << endl;
	}
}
