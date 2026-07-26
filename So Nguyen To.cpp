#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

int n, p, s;
int a[205] = {0}, X[100] = {0};
vector<int> v;
vector<vector<int>> res;

void prime(){
	a[0] = a[1] = 1;
	for(int i=2; i<=sqrt(200); i++){
		for(int j=i*i; j<=200; j+=i){
			a[j] = 1;
		}
	}
}

void Try(int i){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == n){
			
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> p >> s;
		prime();
		Try(1);
	}
}

