#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int prio(char a){
	if(a == '+' || a == '-') return 2;
	if(a == '*' || a == '/') return 3;
	if(a == '^') return 4;
	return 1; 
}

int main(){
	int t; cin >> t;
	while(t--){
		string s ;cin >> s;
		stack<char> st;
		vector<char> v;
		for(int i=0; i<s.size(); i++){
			if(s[i] == '(') st.push(s[i]);
			else if(isalpha(s[i])) v.pb(s[i]);
			else if(s[i] == ')'){
				while(st.top() != '('){
					v.pb(st.top());
					st.pop();
				}
				st.pop();
			}
			else if(s[i] == '+' or s[i] == '-' or s[i] == '*' or s[i] == '/' or s[i] == '^'){
				while(!st.empty() && prio(s[i]) <= prio(st.top())){
					v.pb(st.top()); st.pop();
				}
				st.push(s[i]);
			}
		}
		while(!st.empty()){
			if(st.top()!='(') v.pb(st.top());
			st.pop();
		}
		for(auto x : v) cout << x;
		cout << endl;
	}
} 

