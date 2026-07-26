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
		int a[n+5], l[n+5], r[n+5];
		memset(l, 0, sizeof l); memset(r, 0, sizeof r);
		l[0] = r[n-1] = 1;
		for(int i=0; i<n; i++) cin >> a[i];
		for(int i=0; i<n; i++){
			if(a[i] < a[i+1]){
				l[i+1]  = l[i] + 1;
			}
			else l[i+1] = 1;
		}
		for(int i=n-1; i>=0; i--){
			if(a[i] < a[i-1]){
				r[i-1] = r[i] + 1;
			}
			else r[i-1] = 1;
		}
		int res = 0;
		for(int i=0; i<n; i++){
			res = max(res, l[i] + r[i] - 1);
		}
		cout << res << endl;
	} 
}

