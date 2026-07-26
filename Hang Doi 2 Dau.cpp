#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	deque<int> dq;
	while(t--){
		string s; cin >> s;
		if(s ==  "PUSHBACK"){
			int n; cin >> n;
			dq.push_back(n);
		}
		if(s == "PUSHFRONT"){
			int n; cin >> n;
			dq.push_front(n);
		}
		if(s == "PRINTFRONT"){
			if(!dq.empty()) cout << dq.front() << endl;
			else cout << "NONE" << endl;
		}
		if(s == "PRINTBACK"){
			if(!dq.empty()) cout << dq.back() << endl;
			else cout << "NONE" << endl;
 		}
 		if(s == "POPFRONT"){
 			if(!dq.empty()) dq.pop_front();
		}
		if(s == "POPBACK"){
			if(!dq.empty()) dq.pop_back();
 		}
	}
}

