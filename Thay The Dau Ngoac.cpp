#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int T; cin >> T;
	while(T--){
		string s; cin >> s;
		stack<string> st;
		string sum = "";
		for(int i=0; i<s.size(); i++){
			cout << sum << endl;
			if(st.empty() && s[i] == ')'){
				sum += "-1";
			}
			else if(s[i] != ')'){
				string x = ""; x += s[i]; 
				st.push(x);
			}
			else if(s[i] == ')'){
				string d = "";
				while(1){
					string t = st.top();
					if(t != "("){
						d = t + d;
					}
					else if(t == "("){
						sum += d;
						sum = "0" + sum + "1";
						if(st.empty()) cout << "1" << endl;
						break;
					}
					st.pop(); 
				}
			}
		}
		if(st.top() == "(") sum = "-1" + sum;
		cout << sum << endl;
	}
}

