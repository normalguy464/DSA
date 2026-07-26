#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007
//
//int ans = 0;
//
//void bs(int l, int r, int n, int a[]){
//	if(l > r) return;
//	else{
//		int m=(l+r)/2;
//		if(a[m] == n) ans++;
//		else if(a[m] > n) return bs(l,m-1,n,a);
//		else return bs(m+1,r,n,a);
//	}
//}

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[n];
		int ans = 0;
		for(int &x : a) cin >> x;
		sort(a,a+n);
		for(int i=0; i<n-1; i++){
			for(int j=i+1; j<n; j++){
				if(a[j] == k-a[i]) ans++;
			}
		}
		cout << ans << endl;
	}
}

