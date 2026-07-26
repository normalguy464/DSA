#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		for(int &x : a) cin >> x;
		int res = 0, sum = INT_MIN; 
		for(int i=0; i<n; i++){
			res+=a[i];
			if(res >= sum) sum = res;
			if(res < 0) res = 0;
		}
		cout << sum << endl;
	}
} 
