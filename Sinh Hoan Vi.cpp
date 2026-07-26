#include<bits/stdc++.h>

using namespace std;

#define ll long long

int n, X[100] = {0}, used[100] = {0};

void Try(int i){
	for(int j=1; j<=n; j++){
		if(used[j] == 0){
			X[i] = j;
			used[j] = 1;
			if(i == n){
				for(int i=1; i<=n; i++){
					cout << X[i];
				}
				cout << " ";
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
		cout << endl;
	}
}
