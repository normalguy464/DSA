#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, X[100] = {0}, a[100] = {0};
vector<int> b;
vector<vector<int>> v;

bool check(int n){
	if(n%2==0) return 0;
	return 1;
}

void Try(int i, int k){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			int sum = 0;
			for(int t=1; t<=k; t++){
				sum += a[X[t]];
			}
			if(check(sum)){
				for(int i=1; i<=k; i++){
					b.pb(a[X[i]]);
				}
				v.pb(b); b.clear();
			}
		}
		else Try(i+1,k);
	}
}

void sinh(){
	for(int i=1; i<=n; i++){
		Try(1,i);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		for(int i=1; i<=n; i++) cin >> a[i];
		sort(a+1,a+n+1,greater<int>());
		sinh();
		sort(v.begin(), v.end());
		for(auto x : v){
			for(auto y : x) cout << y << " ";
			cout << endl;
		}
		v.clear();
	}
}

