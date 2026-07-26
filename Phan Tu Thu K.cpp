#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		int n,m,k; cin >> n >> m >> k;
		vector<int> a(n), b(m);
		vector<int> v;
		for(int &x : a) cin >> x;
		for(int &x : b) cin >> x;
		
		int i=0, j=0;
		while(i<n && j<m){
			if(a[i] > b[j]){
				v.pb(b[j]);
				j++;
			}
			else{
				v.pb(a[i]);
				i++;
			}
		}
		while(i<n){
			 v.pb(a[i]);
			 i++;
		}
		while(j<m){
			v.pb(b[j]);
			j++;
		}
		cout << v[k-1] << endl;
	}
} 
