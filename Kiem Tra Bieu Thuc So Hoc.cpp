#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	cin.ignore();
	while(t--){
		string s; getline(cin, s);
		stack<char> st;
		bool ok = 1;
		for(int i=0; i<s.size(); i++){
			if(s[i]!=')' && s[i] != ' ' && !isalpha(s[i])){
				st.push(s[i]);
			}
			else if(s[i] == ')'){
				bool check = 0;
				while(!st.empty()){
					char q = st.top(); st.pop();
					if(q == '+' || q == '-' || q == '*' || q == '/'){
						check = 1;
					}
					if(q == '(') break;
				}
				if(!check){
					cout << "Yes" << endl;
					ok = 0;
					break;
				}
			}
		}
		if(ok) cout << "No" << endl;
	}
	return 0; 
}
