#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n1, n2; cin >> n1 >> n2;
		int a[n1], b[n2];
		set<int> s;
		map<int,int> mp;
		for(int i=0; i<n1; i++){
			cin >> a[i];
			s.insert(a[i]);
			mp[a[i]]++;
		}
		for(int i=0; i<n2; i++){
			cin >> b[i];
			s.insert(b[i]);
			mp[b[i]]++;
		}
		for(auto x : s) cout << x << " ";
		cout << endl;
		for(auto x : mp){
			if(x.second == 2) cout << x.first << " ";
		}
		cout << endl;
	}
}

