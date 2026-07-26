#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
int n, k, X[100] = {0};
vector<char> v;

void Try(int i){
	for(int j=X[i-1]+1; j<=n-k+i; j++){
		X[i] = j;
		if(i == k){
			for(int i=1; i<=k; i++){
				cout << v[X[i]-1];
			}
			cout << endl;
		}
		else Try(i+1);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n >> k;
		for(int i=65; i<91; i++){
			char x = (char) i;
			v.pb(x);
		}
		Try(1);
	}
}
