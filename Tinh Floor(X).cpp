#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int ans = 0;

bool Bsearch(int l, int r, int a[], int k){
	if(l > r) return 0;
	else{
		int m = (l+r)/2;
		if(a[m] <= k && a[m+1] > k){
			ans = m+1;
			return 1;
		}
		else if(a[m] < k) return Bsearch(m+1,r,a,k);
		else return Bsearch(l,m-1,a,k);
	}
	
}

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[n];
		for(int &i: a) cin >> i;
		if(Bsearch(0,n-1,a,k)) cout << ans << endl;
		else cout << "-1" << endl;
	}
}
