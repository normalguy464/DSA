#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n);
		map<int,int> mp;
		for(int &x : a){
			cin >> x;
			mp[x]++;
		}
		bool check = 0;
		for(auto x : mp){
			if(x.second > n/2){
				check = 1;
				cout << x.first << endl;
				break;
			}
		}
		if(!check) cout << "NO" << endl;
	}
}

