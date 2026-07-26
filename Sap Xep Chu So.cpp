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
		set<char> st;
		for(int i=0; i<s.size(); i++){
			if(isdigit(s[i])) st.insert(s[i]);
		}
		for(auto x : st) cout << x << " ";
		cout << endl;
	}
}

