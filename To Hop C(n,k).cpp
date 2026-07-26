#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll F[1005][1005];

int main(){
	int t; cin >> t;
	while(t--){
		ll n, k; cin >> n >> k;
//		memset(F, 0, sizeof F);
		F[0][0] = 1;
		for(int i=1; i<=n; i++){
			for(int j=0; j<=k; j++){
				if(j <= i){
					F[i][j] = (F[i-1][j] + F[i-1][j-1])%MOD;
				}
			}
		}
		cout << F[n][k] << endl;
	}
} 
