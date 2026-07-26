#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, a[100] = {0}, b[100] = {0};

void sinh(int n, int k, int a[]){
	int i=k;
	while(i > 0 && a[i] == n-k+i){
		i--;
	}
	if(i == 0) cout << k;
	else{
		a[i] = a[i] + 1;
		for(int t=i; t<=k; t++){
			a[t+1] = a[t] + 1;
		}
		int cnt = 0;
		for(int i=1; i<=k; i++){
			for(int j=1; j<=k; j++){
				if(a[i]==b[j]) cnt++;
			}
		}
		cout << k - cnt;	
	}
}

int main(){
	int T; cin >> T;
	while(T--){
		cin >> n >> k;
		for(int i=1; i<=k; i++){
			cin >> a[i];
			b[i] = a[i];
		}
		sinh(n,k,a);
		cout << endl;
	}
}

