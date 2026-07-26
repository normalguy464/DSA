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
		vector<int> v, t;
		for(int i=n-1; i>=0; i--){
			while(!st.empty()){
				if(a[i] < a[st.top()]){
					v.pb(st.top());
					break;
				}
				else st.pop();
			}
			if(st.empty()) v.pb(-1);
			st.push(i);
		}
		reverse(v.begin(), v.end());
		
		while(!st.empty()) st.pop();
		for(int i=n-1; i>=0; i--){
			while(!st.empty()){
				if(a[i] > st.top()){
					t.pb(st.top());
					break;
				}
				else st.pop();
			}
			if(st.empty()) t.pb(-1);
			st.push(a[i]);
		}
		reverse(t.begin(), t.end());
		
//		for(auto x : v) cout << x << " ";
//		cout << endl;
//		for(auto x : t) cout << x << " ";
//		cout << endl;
		for(int i=0; i<n; i++){
			if(v[i] == -1) cout << "-1 ";
			else cout << t[v[i]] << " ";
		}
		cout << endl;
	}
}

