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
		int ans = 0;
		
		for(int i=0; i<s.size(); i++){
			if(s[i] == '(') st.push(s[i]);
			else{
				if(!st.empty()) st.pop();
				else{
					st.push('(');
					ans++;
				}
			}
		}
		ans += st.size()/2;
		cout << ans << endl;
	} 
}
//https://www.geeksforgeeks.org/minimum-number-of-bracket-reversals-needed-to-make-an-expression-balanced/
