#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	stack<int> st;
	while(t--){
		string s; cin >> s;
		if(s == "PUSH"){
			int n; cin >> n;
			st.push(n);
		}
		else if(s == "POP"){
			if(!st.empty()) st.pop();
		}
		else if(s == "PRINT"){
			if(!st.empty()) cout << st.top() << endl;
			else cout << "NONE" << endl;
		}
	}
}

