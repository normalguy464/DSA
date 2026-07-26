#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

bool cmp(pair<int,int> p1, pair<int,int> p2){
	if(p1.second != p2.second){
		return p1.second > p2.second;
	}
	else return p1.first < p2.first;
}

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		map<int,int> mp;
		pair<int,int> p[n];
		vector<pair<int,int>> v;
		int a[n];
		for(int &x : a){
			cin >> x;
			mp[x]++;
		}
		int cnt = 0;
		for(auto x : mp){
			p[cnt] = make_pair(x.first, x.second);
			v.pb(p[cnt]);
			cnt++;
		}
		sort(v.begin(), v.end(), cmp);
		for(auto x : v){
			for(int i=1; i<=x.second; i++){
				cout << x.first << " ";
			}
		}
		cout << endl;
	}
}

