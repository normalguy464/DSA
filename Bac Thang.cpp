#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll F[100006];

int main(){
	int t; cin >> t;
	while(t--){
		memset(F, 0, sizeof F);
		F[0] = 1;
		int n, k; cin >> n >> k;
		for(int i=1; i<=n; i++){
			for(int j=1; j<=k; j++){
				if(j <= i){
					F[i] = (F[i] + F[i-j])%MOD;
				}
			}
		}
		cout << F[n] << endl;
	}
}
