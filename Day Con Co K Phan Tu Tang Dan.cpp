#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, X[100] = {0}, a[100];

bool check(int k, int a[]){
	for(int i=1; i<=k-1; i++){
		if(a[i+1] < a[i]) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			if(check(k,X)){
				for(int i=1; i<=k; i++){
					cout << a[X[i]] << " ";
				}
				cout << endl;
			}
		}
		else Try(i+1);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=1; i<=n; i++) cin >> a[i];
		sort(a,a+n+1);
		Try(1);
	} 
}

