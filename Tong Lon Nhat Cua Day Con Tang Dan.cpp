#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll F[1003];

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		ll a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		memset(F, 0, sizeof F);
		for(int i=0; i<n; i++){
			F[i] = a[i];
			for(int j=0; j<i; j++){
				if(a[j] < a[i]) F[i] = max(F[i], F[i] + a[j]);
			}
		}
		cout << *max_element(F,F+n) << endl;
	}
}

