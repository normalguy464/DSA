#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[n];
		for(int &x : a) cin >> x;
		sort(a,a+n);
		ll cnt = 0;
		for(int i=0; i<n; i++){
			cnt += lower_bound(a+i+1,a+n, k+a[i]) - (a+i+1);
		}
		cout << cnt << endl;
	}
}
