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
		map<int,int> mp;
		for(int &x : a){
			cin >> x;
			mp[x]++;
		}
		if(mp[k]!=0) cout << mp[k] << endl;
		else cout << "-1" << endl;
	}
}

