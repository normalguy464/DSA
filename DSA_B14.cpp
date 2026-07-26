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
		sort(a,a+n);
		int cnt = 0;
		for(int i=0; i<n-1; i++){
			if(a[i+1] > a[i] + 1) cnt += (a[i+1] - a[i] - 1);
		}
		cout << cnt << endl;
	}
}

