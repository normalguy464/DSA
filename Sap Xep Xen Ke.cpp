#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		for(int &i : a) cin >> i;
		sort(a,a+n);
		vector<int> v;
		int i=0, j=n-1;
		while(i <= j){
			v.pb(a[j]);
			j--;
			v.pb(a[i]);
			i++;
		}
		if(n%2==1) v.pop_back();
		for(auto x : v) cout << x << ' ';
		cout << endl;
	}
}
