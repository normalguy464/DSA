#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)
#define MOD 1000000007

/*ma gray duoc xay dung theo ma nhi phan nhu sau:
ky tu dau tien cua ma nhi phan se duoc giu nguyen cho ma Gray, cac bit tiep theo cua
ma Gray se bang (bit i + bit i-1)%2 */

int n, X[100] = {0};

void Try(int i){
	for(int j=0; j<=1; j++){
		X[i] = j;
		if(i == n){
			cout << X[1];
			for(int i=2; i<=n; i++){
				cout << (X[i] + X[i-1]) %2;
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

