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
		for(int &x : a) cin >> x;
		vector<int> b = a;
		sort(a.begin(), a.end());
		int l=0, r=n-1;
		while(a[l] == b[l]) l++;
		while(a[r] == b[r]) r--;
		cout << l+1 << ' ' << r+1 << endl; 
	}
	return 0;
}

