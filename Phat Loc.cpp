#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, X[100] = {0};

bool check1(int n, int a[]){
	for(int i=1; i<n; i++){
		if(a[i]==1 && a[i+1]==1) return 0;
	}
	return 1;
}

bool check2(int n, int a[]){
	for(int i=1; i<n-2; i++){
		if(a[i] == 0 && a[i+1] == 0 && a[i+2] == 0 && a[i+3] == 0) return 0;
	}
	return 1;
}

void Try(int i){
	for(int j=0; j<=1; j++){
		X[i] = j;
		if(i == n){
			if((X[1]==1 && X[n]==0) && check1(n,X) && check2(n,X)){
				for(int i=1; i<=n; i++){
					if(X[i]==1) cout << "8";
					else cout << "6";
				}
				cout << endl;
			}
		}
		else Try(i+1);
	}
}

int main(){
	cin >> n;
	Try(1);
}
