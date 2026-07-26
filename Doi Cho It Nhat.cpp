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
		int ans = 0;
		for(int &x : a) cin >> x;
		for(int i=0; i<n; i++){
			int idx = i;
			for(int j=i+1; j<n; j++){
				if(a[j] < a[idx]) idx = j;
			}
			if(idx!=i){
				swap(a[idx], a[i]);
				ans++;
			}
		}
		cout << ans << endl;
	}
}


