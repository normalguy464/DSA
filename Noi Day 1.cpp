#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		priority_queue <int, vector<int>, greater<int>> pq;
		int n; cin >> n;
		for(int i=0; i<n; i++){
			int x; cin >> x;
			pq.push(x);
		}
		ll sum = 0;
		while(pq.size() >= 2){
			int x = pq.top(); pq.pop();
			int y = pq.top(); pq.pop();
			int t = x + y; sum += t;
			pq.push(t);
		}
		cout << sum << endl;
	}
}
