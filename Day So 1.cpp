#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define pb push_back

int n, a[20] = {0};

void Try(int i){
	for(int j=1; j<=n-i; j++){
		a[j] = a[j] + a[j+1];
	}
	cout << "[";
	for(int j=1; j<=n-i; j++){
		cout << a[j];
		if(j!=n-i) cout << " ";
	}
	cout << "]";
	cout << endl;
	if(i < n-1) Try(i+1);
}

int main(){
	int t; cin >> t;
	while(t--){
		cin >> n;
		for(int i=1; i<=n; i++) cin >> a[i];
		cout << "[";
		for(int i=1; i<=n; i++){
			cout << a[i];
			if(i!=n) cout << " ";
		}
		cout << "]" << endl;
		if(n!=1) Try(1);
	}
}
