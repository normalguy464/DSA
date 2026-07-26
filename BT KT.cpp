#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, a, b; 
int X[100] = {0};
int c[100];
int cnt = 0;

void Try(int i, int k){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			int sum = 0;
			for(int i=1; i<=k; i++){
				sum += c[X[i]];
			}
			if(sum < a || sum > b) cnt++;
		}
		else Try(i+1,k);
	}
}

void sinh(){
	for(int i=1; i<=n; i++){
		Try(1, i);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> a >> b;
		for(int i=1; i<=n; i++) cin >> c[i];
		sinh();
		cout << cnt << endl;
		cnt = 0;
	}
}

