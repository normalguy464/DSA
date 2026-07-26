#include<bits/stdc++.h>

using namespace std;

#define ll long long

int n, a[100] = {0};
char b[100];

bool check1(int n, int a[]){
	for(int i=1; i<=n; i++){
		if(a[i] == 1 && a[i+1] == 1) return 0;
	}
	return 1;
}

bool check2(int n, int a[]){
	if(a[1] == 1 && a[n] == 0) return 1;
	return 0;
}

void Try(int i){
	for(int j=0; j<=1; j++){
		a[i] = j;
		if(i == n){
			if(check1(n,a) && check2(n,a)){
				for(int i=1; i<=n; i++){
					if(a[i] == 1){
						b[i] = 'H';
						cout << b[i];
					}
					else{
						b[i] = 'A';
						cout << b[i];
					}
				}
				cout << endl;
			}
		}
		else Try(i+1);
	}
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		Try(1);
	}
}
