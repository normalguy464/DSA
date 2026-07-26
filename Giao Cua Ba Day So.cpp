#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int pos(int n, ll a[], ll k){
	return lower_bound(a,a+n,k) - a;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n , m ,k; cin >> n >> m >> k;
		ll a[n], b[m], c[k];
		for(ll &x : a) cin >> x;
		for(ll &x : b) cin >> x;
		for(ll &x : c) cin >> x;
		vector<int> v;
		int i=0, j=0, t=0;
		while(i<n && j<m && t<k){
			if(a[i] == b[j] && b[j] == c[t]){
				v.pb(a[i]);
				i++; j++; t++;
			}
			else if(a[i] < b[j]) i++;
			else if(b[j] < c[t]) j++;
			else t++;
		}
		if(v.empty()) cout << "-1\n";
		else{
			for(auto x : v) cout << x << " ";
			cout << endl;
		}
	}
}

/*#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int pos(int n, ll a[], ll k){
	return lower_bound(a,a+n,k) - a;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n , m ,k; cin >> n >> m >> k;
		ll a[n], b[m], c[k];
		for(ll &x : a) cin >> x;
		for(ll &x : b) cin >> x;
		for(ll &x : c) cin >> x;
		int i=0;
		multiset<ll> s;
		while(i < n){
			bool check = 0;
			if(binary_search(b,b+m,a[i]) && binary_search(c,c+k,a[i])){
				check = 1;
			}
			if(check){
				b[pos(m,b,a[i])] = -1; c[pos(k,c,a[i])] = -1;
				s.insert(a[i]);
			}
			i++;
		}
		if(s.empty()) cout << "-1" << endl;
		else{
		for(auto x : s){
			cout << x << " ";
		}
		cout << endl;
		}
	}
} */

// khong dung duoc binary_search vi thay doi gia tri cua phan tu => mang khong duoc sap xep



