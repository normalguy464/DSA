#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		string s; cin >> s;
		map<char,int> mp;
		for(int i=0; i<s.size(); i++){
			mp[s[i]]++;
		}
		int res = 0;
		for(auto x : mp){
			if(x.second >= res) res = x.second;
		}
		int max = ceil((float) s.size()/n);
		if(res <= max) cout << "1" << endl;
		else cout << "-1" << endl;
	} 
}
