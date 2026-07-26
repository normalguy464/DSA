#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

//bai nay co the xu ly bang string nhung do phuc tap se lon hon(1,32s) so voi xu ly bang so nguyen(0,05s)
int main(){
	int t; cin >> t;
	while(t--){
		ll n; cin >> n;
		queue<ll> q;
		int cnt = 0;
		q.push(1);
		while(1){
			ll s = q.front(); q.pop();
			if(s <= n){
				q.push(s*10);
				q.push(s*10+1);
				cnt++;
			}
			else break;
		}
		cout << cnt << endl;
	}
}

