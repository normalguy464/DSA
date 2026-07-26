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
		ll a[n];
		for(ll &x : a) cin >> x;
		sort(a,a+n);
		bool check = 0;
		for(int i=0; i<n; i++){
			for(int j=i+1; j<n; j++){
				ll c = pow(a[i],2) + pow(a[j],2);
				ll t = sqrt(c);
				if(c == t*t && binary_search(a+j+1, a+n, t)){
					check = 1;
					break;
				}
			}
		}
		if(check) cout << "YES" << endl;
		else cout << "NO" << endl;
	} 
}

