#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

bool cmp(pair<char,int> a, pair<char,int> b){
	return a.second > b.second;
}

multimap<int,char> sort(map<char,int> mp){
	multimap<int,char> mmp;
	for(auto x : mp){
		mmp.insert({x.second, x.first});
	}
	return mmp;
}

int main(){
	int t; cin >> t;
	while(t--){
		string s; cin >> s;
		map<char,int> mp;
		for(int i=0; i<s.size(); i++){
			mp[s[i]]++;
		}
		multimap<int,char> mmp;
		for(auto x : mp){
			mmp.insert({x.second, x.first});
		}
		auto it = mmp.end();
		it--;
		if(it->first <= s.size() - it->first + 1) cout << "1" << endl;
		else cout << "-1" << endl;
	}
}
