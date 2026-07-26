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
		int a[n];
		for(int &x : a) cin >> x;
		int sum = INT_MAX;
		for(int i=0; i<n-1; i++){
			for(int j=i+1; j<n; j++){
				if(abs(sum) > abs(a[i] + a[j])) sum = a[i] + a[j];
			}
		}
		cout << sum << endl;
	}
}

