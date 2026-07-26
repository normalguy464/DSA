#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		string s; cin >> s;
		int k = s[0] - '0';
		vector<int> v; v.pb(k);
		for(int i=1; i<s.size(); i++){
			k = (k + (s[i] - '0')) %2;
			v.pb(k);
		}
		for(auto x : v) cout << x;
		cout << endl;
	}
}

