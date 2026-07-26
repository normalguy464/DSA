#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

bool bs(int l, int r, int a[], int k){
	if(l > r) return 0;
	else{
		int m = (l+r)/2;
		if(a[m] == k) return 1;
		else if(a[m] > k) return bs(l,m-1,a,k);
		else return bs(m+1,r,a,k);
	}
} 

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[n];
		for(int &x : a) cin >> x;
		if(bs(0,n-1,a,k)==1) cout << "1\n";
		else cout << "-1\n";
	}
}

