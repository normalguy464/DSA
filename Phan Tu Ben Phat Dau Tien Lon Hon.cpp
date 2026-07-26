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
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		stack<int> st;
		vector<int> v;
		for(int i=n-1; i>=0; i--){
			while(!st.empty()){
				if(a[i] < st.top()){
					v.pb(st.top());
					break;
				}
				else st.pop();
			}
			if(st.empty()) v.pb(-1);
			st.push(a[i]);
		}
		reverse(v.begin(), v.end());
		for(auto x : v) cout << x << " ";
		cout << endl;
	}
}

