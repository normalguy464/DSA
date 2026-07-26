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
		cin.ignore();
		string s; getline(cin, s);
		set<int> st; vector<int> v;
		bool check = 0;
		for(int i=0; i<s.size(); i++){
			if(s[i]!= ' '){
				int k = s[i] - '0';
				if(k%2==1){
					 st.insert(k);
					 check = 1;
				}
			}
		}
		for(auto x : st){
			v.pb(x);
		}
		reverse(v.begin(), v.end());
		if(!check) cout << "-1\n";
		else{
			for(auto x : v){
				cout << x << " ";
			}
			cout << endl;
		}
	} 
}

