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
		vector<int> a(n);
		vector<int> v;
		for(int &x : a) cin >> x;
		sort(a.begin(), a.end());
		for(int i=0; i<n-1; i++){
			v.pb(a[i+1] - a[i]);
		}
		sort(v.begin(), v.end());
		cout << *v.begin() << endl;
	}
}

