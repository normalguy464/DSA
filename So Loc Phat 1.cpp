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
		queue<string> q;
		vector<string> v;
		q.push("6");
		q.push("8");
		while(1){
			string s = q.front(); q.pop();
			if(s.size() <= n){
				v.pb(s);
				q.push(s + "6");
				q.push(s + "8");
			}
			else break;
		}
		reverse(v.begin(), v.end());
		for(auto x : v) cout << x << " ";
		cout << endl;
	}
}

