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
		pair<int,int> p[n]; 
		for(int i=0; i<n; i++){
			cin >> a[i];
			p[i].first = a[i]; p[i].second = i;
		}
		sort(p,p+n);
		int ans = p[0].first, k = p[0].second;
		int res = INT_MIN;
		for(int i=0; i<n; i++){
			if(p[i].first > ans) res = max(res, p[i].second - k);
			if(p[i].second < k){
				k = p[i].second;
				ans = p[i].first; 
			}
		}
		cout << res << endl;
	}	
	return 0;
}

