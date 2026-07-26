#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		stack<int> st;
		string s; cin >> s;
		for(int i=0; i<s.size(); i++){
			if(isdigit(s[i])) st.push(s[i] - '0');
			else{
				int a = st.top(); st.pop();
				int b = st.top(); st.pop();
				int res;
				if(s[i] == '+') res = a+b;
				if(s[i] == '-') res = b-a;
				if(s[i] == '*') res = a*b;
				if(s[i] == '/') res = b/a;
				st.push(res);
			}
		}
		cout << st.top() << endl;
	}
}

