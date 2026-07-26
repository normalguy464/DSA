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
		int a[n], idx[n];
		for(int &x : a) cin >> x;
		for(int i=0; i<n; i++){
			idx[i] = 1;
			for(int j=0; j<i; j++){
				if(a[j] <= a[i]) idx[i] = max(idx[i], idx[j]+1);
			}
		}
		cout << n - *max_element(idx,idx+n) << endl;
	}
}
