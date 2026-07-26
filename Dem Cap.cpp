#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n, m; cin >> n >> m;
		vector<ll> a(n), b(m);
		for(ll &x : a) cin >> x;
		for(ll &x : b) cin >> x;
		sort(a.begin(), a.end());
		sort(b.begin(), b.end());
		int i=0, j=0;
		ll cnt = 0;
		while(i < n && j < m){
			if(pow(a[i],b[j]) > pow(b[j], a[i])){
				cnt+=(j+1);
				j++;
			}
			else i++;
		}
		if(i!=n && j==m){
			j--;
			while(i < n){
				if(pow(a[i],b[j]) > pow(b[j], a[i])){
				cnt+=(j+1);
				i++;
				}
			}
		}
		cout << cnt << endl;
	} 
}

