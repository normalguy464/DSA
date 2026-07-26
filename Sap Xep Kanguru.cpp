#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		for(int i=0; i<n; i++){
			cin >> a[i];
		}
		sort(a,a+n);
		int ans = n, l = (n-1)/2, r = n-1;
		while(l >= 0){
			if(a[r] >= 2*a[l]){
				l--, r--;
				ans--;
			}
			else l--;
		}
		cout << ans << endl;
	}
}

