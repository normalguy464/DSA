#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, d1[100] = {0}, d2[100] = {0}, cot[100] = {0}, X[100] = {0};
int cnt = 0;

void Try(int i){
	for(int j=1; j<=n; j++){
		if(cot[j] == 0 && d1[i-j+n] == 0 && d2[i+j-1] == 0){
			X[i] = j;
			cot[j] = 1; d1[i-j+n] = 1; d2[i+j-1] = 1;
			if(i == n) cnt++;
			else Try(i+1);
			cot[j] = 0; d1[i-j+n] = 0; d2[i+j-1] = 0;
		}
	}
} 

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		Try(1);
		cout << cnt << endl;
		cnt = 0;
	}
}
