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
		vector<int> a(n), b(n);
		for(int &x : a) cin >> x;
		for(int &x : b) cin >> x;
		sort(a.begin(), a.end());
		sort(b.rbegin(), b.rend());
		ll sum = 0;
		for(int i=0; i<n; i++){
			sum += a[i] * b[i];
		}
		cout << sum << endl;
	} 
}
//7 6 5 4 3 2 1
//1 1 1 2 3 3 4

