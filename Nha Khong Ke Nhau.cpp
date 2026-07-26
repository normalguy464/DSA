#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int F[1001][1001];

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n];
		for(int &x : a) cin >> x;
		ll res = 0;
		memset(F, 0, sizeof F);
		for(int i=1; i<=n-2; i++){
			for(int j=i+2; j<=n; j++){
				if(a[j] >= a[i]){
					F[i][j] = F[i-1][j-1] + a[j]; 
					j++;
				}
				else F[i][j] = F[i-1][j-1];
			}
		}
		cout << F[n-2][n] << endl;
	}
}

