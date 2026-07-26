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
		for(int &x : a) cin >> x;
		for(int &x : b) cin >> x;
		sort(a.begin(), a.end());
		sort(b.begin(), b.end());
		ll res = (*(a.end()-1)) * (*b.begin());
		cout << res << endl;
	}
}

