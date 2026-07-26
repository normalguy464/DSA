#include<bits/stdc++.h>

using namespace std;

#define ll long long

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		int a[100] = {0}; map<int,int> mp;
		bool check = 0;
		for(int i=1; i<=k; i++){
			cin >> a[i]; mp[a[i]]++;
		}
		int i = k;
		while(i>0 && a[i] == n-k+i){
			i--;
		}
		if(i == 0) check = 1;
		a[i]++;
		for(int t=i; t<=k; t++){
			a[t+1] = a[t] + 1;
		}
		int cnt = 0;
		for(int i=1; i<=k; i++){
			if(mp[a[i]]!=1) cnt++;
		}
		if(check) cout << k << endl;
		else cout << cnt << endl;
	}
}
