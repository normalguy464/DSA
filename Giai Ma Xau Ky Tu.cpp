#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007
#define sz() size()

int main(){
	int t; cin >> t;
	while(t--){
		string s; cin >> s;
		queue<char> q;
		for(int i=0; i<s.sz(); i++){
			if(s[i]!='[' and s[i]!=']') q.push(s[i]);
		}
		while(!q.empty()){
			cout << q.front(); q.pop();
		}
		cout << endl;
	}
}

