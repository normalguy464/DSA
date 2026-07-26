#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int X[100] = {0}, used[100] = {0}, n;
char c;

bool kt(int a[], int n){
	for(int i=2; i<=n-1; i++){
		if((a[i] == 1 || a[i] == 5) && (a[i-1]!=1 && a[i-1]!=5) && (a[i+1]!=1 && a[i+1]!=5)) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=1; j<=n; j++){
		if(used[j] == 0){
			X[i] = j;
			used[j] = 1;
			if(i == n){
				if(kt(X,n)){
				for(int i=1; i<=n; i++){
					cout << char(X[i]+64);
				}
				cout << endl;
				}
			}
			else Try(i+1);
			used[j] = 0;
		}
	}
}

int main(){
	cin >> c;
	n = (int) c;
	n-=64;
	Try(1);
}
