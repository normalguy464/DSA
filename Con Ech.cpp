#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll F[55]; 

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		memset(F, 0, sizeof F);
		F[0] = 1;
		for(int i=1; i<=n; i++){
			for(int j=1; j<=3; j++){
				if(j <= i)
				F[i] = F[i] + F[i-j];
			}
		}
		cout << F[n] << endl;
	}
}
