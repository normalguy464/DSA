#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	vector<int> a(n);
	for(int &x : a) cin >> x;
	for(int i=1; i<n; i++){
		int x = a[i], idx = i-1;
		cout << "Buoc " << i-1 << ": ";
		for(int i=0; i<=idx; i++){
			cout << a[i] << " ";
		}
		cout << endl;
		while(idx >= 0 && a[idx] > x){
			a[idx+1] = a[idx];
			idx--;
		}
		a[idx+1] = x;
	}
	cout << "Buoc " << n-1 << ": ";
	for(auto x : a) cout << x << " ";
	cout << endl;
}

