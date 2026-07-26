#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int t; cin >> t;
	while(t--){
		int n1, n2; cin >> n1 >> n2;
		vector<int> a(n1), b(n2);
		multiset<int> s;
		for(int &x : a){
			 cin >> x;
			 s.insert(x);
		}
		for(int &x : b){
			 cin >> x;
			 s.insert(x);
		}
		for(auto x : s) cout << x << ' ';
		cout << endl;
	}
}

