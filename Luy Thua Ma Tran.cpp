#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k;
ll a[10][10], b[10][10], c[10][10];

void nhan(ll a[10][10], ll b[10][10]){
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			ll sum = 0;
			for(int k=0; k<n; k++){
				a[i][k]%=MOD; b[k][j]%=MOD;
				sum += a[i][k] * b[k][j];
				sum%=MOD;
			}
			c[i][j] = sum;
		}
	}
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			a[i][j] = c[i][j];
		}
	}
}

void Mul(ll a[10][10], int k){
	if(k == 1) return;
	Mul(a,k/2);
	nhan(a,a);
	if(k%2==1) nhan(a,b);
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++){
				cin >> a[i][j];
				b[i][j] = a[i][j];
			}
		}
		Mul(a,k);
		for(int i=0; i<n; i++){
			for(int j=0; j<n; j++){
				cout << a[i][j] << " ";
			} 
			cout << endl;
		}
	} 
}

