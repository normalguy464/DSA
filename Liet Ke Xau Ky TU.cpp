#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

char c; int n, k, X[100] = {1};

void Try(int i){
	for(int j=X[i-1]; j<=n; j++){
		X[i] = j;
		if(i == k){
			for(int i=1; i<=k; i++){
				cout << (char) (X[i] + 64);
 			}
			cout << endl;
		}
		else Try(i+1);
	}
}

int main(){
	cin >> c >> k;
	n = (char) c;
	n-=64;
	Try(1);
} 
