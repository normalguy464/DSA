#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

ll a[93];

void fib(){
	a[1] = a[2] = 1;
	for(int i=3; i<93; i++){
		a[i] = a[i-2] + a[i-1];
	}
}

void dvc(ll n, ll k, ll a[]){
	while(n > 2){
		if(k <= a[n-2]) n-=2;
		else{
			k-=a[n-2];
			n-=1;
		}
	}
	cout << n << endl;
	if(n==1) cout << "A";
	else cout << "B";
}

int main(){
	int t; cin >> t;
	while(t--){
		ll n, k; cin >> n >> k;
		fib();
		dvc(n,k,a);
		cout << endl;
	}
}


