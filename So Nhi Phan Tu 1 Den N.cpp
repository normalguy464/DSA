#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

//bai nay dung kieu du lieu string, neu dung int hay ll se bi tran so khi n = 9999.
int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		queue<string> q;
		q.push("1");
		while(n){
			string k = q.front(); q.pop();
			cout << k << " ";
			q.push(k + "0");
			q.push(k + "1");
			n--;
		}
		cout << endl;
	}
}

