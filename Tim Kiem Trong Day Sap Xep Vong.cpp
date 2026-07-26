#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int res = 0;

bool bs(int l, int r, int a[], int k){
	if(l > r) return 0;
	else{
	int m = (l+r)/2;
	if(a[m] == k){
		res = m+1;
		return 1;
	}
	else if(a[m] > k) return bs(l,m-1,a,k);
	else return bs(m+1,r,a,k);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[n];
		int ans = n-1;
		for(int i=0; i<n; i++){
			cin >> a[i];
		}
		for(int i=1; i<n; i++){
			if(a[i] < a[i-1]) ans = i-1;
		}
		if(ans==n-1){
			bs(0,ans,a,k);
			cout << res << endl;
		}
		else{
			bs(0,ans,a,k); bs(ans+1,n-1,a,k);
			cout << res << endl;
		}
	} 
}

