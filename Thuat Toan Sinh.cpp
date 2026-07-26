#include<bits/stdc++.h>

using namespace std;

#define ll long long

bool check(int n, int a[]){
	for(int i=0; i<=n/2; i++){
		if(a[i]!=a[n-i-1]) return 0;
	}
	return 1;
}

int main(){
	int n; cin >> n;
	int a[n] = {0};
//	if(n == 1){
//		 cout << "0" << endl;
//		 cout << "1" << endl;
//	}
//	else{
	bool kt = 1;
	while(kt){
		if(check(n,a)){
			for(int i=0; i<n; i++) cout << a[i] << " ";
			cout << endl;
		}
		int k = n-1;
		while(k >= 0 && a[k] == 1){
			a[k] = 0;
			k--;
		}
		if(k == -1) kt = 0;
		else a[k] = 1;
	}
//}
	return 0;
}
