#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int k; cin >> k;
	queue<int> q;
	while(k--){
		string s; cin >> s;
		if(s == "PUSH"){
			int n; cin >> n;
			cin.ignore();
			q.push(n);
		}
		if(s == "PRINTFRONT"){
			if(q.empty()) cout << "NONE" << endl;
			else cout << q.front() << endl;
		}
		if(s == "POP"){
			if(!q.empty()) q.pop();
		}
	}
	return 0;
}

