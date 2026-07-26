#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

const int MOD = 1e9 + 7;

void fib(int n){
	ll f[93];
	f[0] = 0; f[1] = 1;
	for(int i=2; i<93; i++){
		f[i] = f[i-1] + f[i-2];
		f[i]%=MOD;
	}
	cout << f[n] << endl;
}

int main(){
	int t;cin >> t;
	while(t--){
		int n; cin >> n;
		n%=45;
		fib(n);
	}
}
