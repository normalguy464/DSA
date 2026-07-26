#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	vector<int> v;
	string s;
	while(cin >> s){
		if(s == "push"){
			int n; cin >> n;
			v.pb(n);
		}
		else if(s == "show" && !v.empty()){
			for(auto x : v) cout << x << " ";
			cout << endl;
		}
		else if(s == "show" && v.empty()){
			cout << "empty" << endl;
		}
		else{
			if(!v.empty()) v.pop_back();
		}
	}
}

