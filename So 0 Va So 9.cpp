#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		ll n; cin >> n;
		queue<string> q;
		q.push("9");
		while(1){
			string s = q.front(); q.pop();
			if(stoll(s) % n != 0){
				q.push(s + "0");
				q.push(s + "9");
			}
			else{
				cout << s << endl;
				break;
			}
		}
	}
}

