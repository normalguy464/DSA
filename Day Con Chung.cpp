#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int main(){
	int t;cin >> t;
	while(t--){
		int n, m, k; cin >> n >> m >> k;
		vector<int> a(n), b(m), c(k);
		for(int &x : a) cin >> x;
		for(int &x : b) cin >> x;
		for(int &x : c) cin >> x;
		
		int i=0,j=0,t=0,ok=0;
		while(i<n && j<m && t<k){
			if(a[i]==b[j] && a[i]==c[t]){
				cout << a[i] << " ";
				i++;j++;t++; ok = 1;
				continue;
			}
			if(a[i] < b[j]) i++;
			else if(b[j]<c[t]) j++;
			else t++;
		}
		if(!ok) cout << "NO";
		cout << endl;
	}
} 
