#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, k, s, X[100] = {0};
int cnt = 0;

void Try(int i){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			int sum = 0;
			for(int i=1; i<=k; i++){
				sum += X[i];
			}
			if(sum == s) cnt++;
		}
		else Try(i+1);
	}
}

int main(){
	while(cin >> n >> k >> s){
		if(n!=0 && k!=0 && s!=0){
			Try(1);
			cout << cnt << endl;
			cnt = 0;
		}
		else break;
	}
}

