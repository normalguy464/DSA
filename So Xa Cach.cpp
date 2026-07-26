#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, X[100] = {0}, used[100] = {0};

bool check(int n, int a[]){
	for(int i=1; i<=n-1; i++){
		if(abs(a[i]-a[i+1]) == 1) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=1; j<=n; j++){
		if(used[j] == 0){
			X[i] = j;
			used[j] = 1;
			if(i==n && check(n,X)){
			for(int i=1; i<=n; i++){
				cout << X[i];
			}
			cout << endl;
		}
			else Try(i+1);
			used[j] = 0;
		}
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		Try(1);
	}
}
