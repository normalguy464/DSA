#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t;cin >> t;
	while(t--){
		string s; cin >> s;
		stack<string> st;
		for(int i=s.size()-1; i>=0; i--){
			if(s[i]!='+' && s[i]!='-' && s[i]!= '*' && s[i]!= '/'){
				string d = "";
				d += s[i];
				st.push(d);
			}
			else{
				string a = st.top(); st.pop();
				string b = st.top(); st.pop();
				string t =  "(" + a + s[i] + b + ")";
				st.push(t);
			}
		}
		cout << st.top() << endl;
	} 
}

