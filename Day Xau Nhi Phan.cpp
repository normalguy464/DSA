#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

ll F[100];

void fibo(){
	F[1] = F[2] = 1;
	for(int i=3; i<93; i++){
		F[i] = F[i-2] + F[i-1];
	}
} 

int main(){
	int t; cin >> t;
	while(t--){
		ll n, k; cin >> n >> k;
		fibo();
		while(n>2){
			if(k <= F[n-2]){
				n-=2;
			}
			else{
				k -= F[n-2];
				n-=1;
			}
		}
		if(n==1) cout << "0" << endl;
		else cout << "1" << endl;
	}
}

