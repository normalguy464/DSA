#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back
#define F(i,a,b) for(int i=a, i<b, i++)

int main(){
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int a[n], b[n];
		for(int &x : a) cin >> x;
		for(int i=0; i<n-1; i++){
			cin >> b[i];
		}
		b[n-1] = -1;
		int i=0,j=0;
		while(i<n && j<n){
			if(a[i] == b[j]){
				i++; j++;
			}
			else{
				cout << i+1 << endl;
				break;
			}
		}
	}
}
