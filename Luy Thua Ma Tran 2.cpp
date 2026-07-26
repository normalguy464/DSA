#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

ll a[10][10], b[10][10];
ll n, k;
const int MOD = 1e9 + 7;

void nhan(ll a[10][10], ll b[10][10]){
	ll tmp[10][10] = {0};
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			ll res = 0;
			for(int t=0; t<n; t++){
				res += (a[i][t] * b[t][i]) %MOD;
				res%=MOD;
			}
			tmp[i][j] = res;
		}
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			a[i][j] = tmp[i][j];
		}
	} 
}

void Pow(ll a[10][10], ll k){
	if(k == 1) return;
	Pow(a,k/2);
	nhan(a,a);
	if(k%2==1) nhan(a,b);
}

void solve(){
	cin >> n >> k;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cin >> a[i][j];
			b[i][j] = a[i][j];
		}
	}
	Pow(a,k);
	ll sum = 0;
	for(int i=0; i<n; i++){
		sum += a[i][n-1];
		sum%=MOD;
	}
	cout << sum << endl;
}

int main(){
	int t; cin >> t;
	while(t--){
		solve();
	} 
}

