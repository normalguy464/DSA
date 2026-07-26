#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a; i<b; i++)

int main(){
	int n; cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	sort(a,a+n);
	int ans = INT_MIN;
	if(ans <= a[0]*a[1]) ans = a[0]*a[1];
	if(ans <= a[n-1]*a[n-2]) ans = a[n-1]*a[n-2];
	if(ans <= a[0]*a[1]*a[n-1]) ans = a[0]*a[1]*a[n-1];
	if(ans <= a[n-1]*a[n-2]*a[n-3]) ans = a[n-1]*a[n-2]*a[n-3];
	cout << ans << endl;
}
