#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		queue<ll> q;
		q.push(9);
		while(1){
			ll s = q.front(); q.pop();
			if(s % n != 0){
				q.push(s*10);
				q.push(s*10 + 9);
			}
			else{
				cout << s << endl;
				break;
			}
		}
	}
}

