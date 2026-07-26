#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll P[1005][1005];

int main(){
	int t; cin >> t;
	while(t--){
		int n, k; cin >> n >> k;
		memset(P, 0, sizeof P);
		for(int i=0; i<=n; i++){ 
			P[i][1] = i;
		}
		for(int i=2; i<=n; i++){
			for(int j=2; j<=k; j++){
				P[i][j] = i*P[i-1][j-1] % MOD; //khi j giam ve 1 thi P[i][j] = i
			}
		}
		cout << P[n][k] << endl;
	} 
}

