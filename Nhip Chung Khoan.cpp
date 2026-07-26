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
		stack<int> st;
		vector<int> v;
		for(int i=0; i<n; i++){
			cin >> a[i];
			st.push(a[i]);
		}
		while(!st.empty()){
			int x = st.top(); st.pop();
			int cnt = 0;
			while(1){
				int y = st.top();
				if(y <= x){
					cnt++;
					if(!st.empty()) st.pop();
				}
				else{
					v.pb(cnt);
					break;
				}
			}
		}
		for(auto x : v) cout << x << " ";
		cout << endl;
	}
}

