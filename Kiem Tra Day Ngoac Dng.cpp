#include<bits/stdc++.h>
#include<stack>
using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		string s; cin >> s;
		stack<char> st;
		if(s[0] == '}' || s[0] == ']' || s[0] == ')') cout << "NO" << endl;
		else{
		for(int i=0; i<s.size(); i++){
			if(s[i] == '{' || s[i] == '[' || s[i] == '(') st.push(s[i]);
			else{
				if(!st.empty()){
					char c = st.top();
					if(c == '{' && s[i] == '}') st.pop();
					else if(c == '[' && s[i] == ']') st.pop();
					else if(c == '(' && s[i] == ')') st.pop();
				}			
			} 
		}
			cout << (st.empty() ? "YES" : "NO")	
		}
	} 
}

