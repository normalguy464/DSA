#include<bits/stdc++.h>

using namespace std;

#define ll long long

int n, X[100] = {0}, used[100] = {0};
char b[100];

void Try(int i){
	for(int j=0; j<=1; j++){
			X[i] = j;
			if(i==n){
				for(int i=1; i<=n; i++){
					if(X[i] == 1){
						b[i] = 'B';
						cout << b[i];
					}
					else{
						b[i] = 'A';
						cout << b[i];
					}
				}
				cout << " ";
			}
			else Try(i+1);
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
