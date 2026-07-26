#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int main(){
	int n; cin >> n;
	int a[n];
	int ans = 1;
	for(int &x : a) cin >> x;
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if(a[j] < a[i]) swap(a[j], a[i]);
		}
		cout << "Buoc " << i+1 << ": ";
		for(int x : a) cout << x << " ";
		cout << endl;
	}
}

