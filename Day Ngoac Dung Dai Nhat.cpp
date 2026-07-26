#include<bits/stdc++.h>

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
		int sum = 0, res = 0;
		for(int i=0; i<s.size(); i++){
			if(s[i] == '(') st.push(s[i]);
			else{
				if(!st.empty()){
					res+=2; st.pop();
				}
				else{
					res = 0;
				}
				sum = max(sum,res);
			}
		}
		cout << sum << endl;
	}
}

