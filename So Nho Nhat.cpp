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
		vector<int> v;
		if(n > 9*k) cout << "-1\n";
		else{
			while(n>9){
				n-=9;
				v.pb(9);
			}
			if(v.size() <= k-2){
				v.pb(n-1);
				while(v.size() < k-1) v.pb(0);
				v.pb(1);
			}
			else v.pb(n);
			reverse(v.begin(), v.end());
			for(int x : v) cout << x;
			cout << endl; 
		}
	}
}

