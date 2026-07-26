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
		cout << s[0];
		for(int i=1; i<s.size(); i++){
			cout << (s[i-1] + s[i]) % 2;
		}
		cout << endl;
	}
}

