#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int k; cin >> k;
		queue<int> q;
		while(k--){
			int n; cin >> n;
			if(n == 1){
				cout << q.size() << endl;
			}
			if(n == 2){
				if(!q.empty()) cout << "NO" << endl;
				else cout << "YES" << endl;
			}
			if(n == 3){
				int t; cin >> t;
				q.push(t);
			}
			if(n == 4){
				if(!q.empty()) q.pop();
			}
			if(n == 5){
				if(!q.empty()) cout << q.front() << endl;
				else cout << "-1\n";
			}
			if(n == 6){
				if(!q.empty()) cout << q.back() << endl;
				else cout << "-1\n";
			}
		}
	}
}

