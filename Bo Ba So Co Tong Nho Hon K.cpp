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
		ll a[n];
		for(ll &x : a) cin >> x;
		ll cnt = 0;
		sort(a, a+n);
		for(int i=0; i<n-1; i++){
			for(int j=i+1; j<n; j++){
				ll sum = a[i] + a[j];
				if(sum >= k) continue;
				else cnt += (lower_bound(a + j + 1, a+n, k - sum) - (a+j+1);
				//khi dung lower(upper)_bound nen khai bao 1 mang(ko nen dung vector).
				/*de tim 1 bo 3 so < k, ta chon ra 2 so truoc(su dung 2 vong lap), sau do su dung
				ham lower_bound() de tim phan tu cuoi x sao cho sum + x >= k, thi truoc phan tu x do se la sum + x < k,
				viec con lai la tim so phan tu trong khoang tu j den idx(x)-1. */
			}
		}
		cout << cnt << endl;
	}
}

